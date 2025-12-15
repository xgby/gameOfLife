.section ".word"
   /* Game state memory locations */
  .equ CURR_STATE, 0x90001000       /* Current state of the game */
  .equ GSA_ID, 0x90001004           /* ID of the GSA holding the current state */
  .equ PAUSE, 0x90001008            /* Is the game paused or running */
  .equ SPEED, 0x9000100C            /* Current speed of the game */
  .equ CURR_STEP,  0x90001010       /* Current step of the game */
  .equ SEED, 0x90001014             /* Which seed was used to start the game */
  .equ GSA0, 0x90001018             /* Game State Array 0 starting address */
  .equ GSA1, 0x90001058             /* Game State Array 1 starting address */
  .equ CUSTOM_VAR_START, 0x90001200 /* Start of free range of addresses for custom vars */
  .equ CUSTOM_VAR_END, 0x90001300   /* End of free range of addresses for custom vars */
  .equ RANDOM, 0x40000000           /* Random number generator address */
  .equ LEDS, 0x50000000             /* LEDs address */
  .equ SEVEN_SEGS, 0x60000000       /* 7-segment display addresses */
  .equ BUTTONS, 0x70000004          /* Buttons address */

  /* States */
  .equ INIT, 0
  .equ RAND, 1
  .equ RUN, 2

  /* Colors (0bBGR) */
  .equ RED, 0x100
  .equ BLUE, 0x400

  /* Buttons */
  .equ JT, 0x10
  .equ JB, 0x8
  .equ JL, 0x4
  .equ JR, 0x2
  .equ JC, 0x1
  .equ BUTTON_2, 0x80
  .equ BUTTON_1, 0x20
  .equ BUTTON_0, 0x40

  /* LED selection */
  .equ ALL, 0xF

  /* Constants */
  .equ N_SEEDS, 4           /* Number of available seeds */
  .equ N_GSA_LINES, 10       /* Number of GSA lines */
  .equ N_GSA_COLUMNS, 12    /* Number of GSA columns */
  .equ MAX_SPEED, 10        /* Maximum speed */
  .equ MIN_SPEED, 1         /* Minimum speed */
  .equ PAUSED, 0x00         /* Game paused value */
  .equ RUNNING, 0x01        /* Game running value */

.section ".text.init"
  .globl main

main:
  li sp, CUSTOM_VAR_END /* Set stack pointer, grows downwards */ 
  # call reset_game
  jal reset_game
  jal get_input
  mv s1, a0 # s1 = buttons
  li s0, 0 # done = false

  # rand -> play not play -> rand *2???
  # vérifier les boutons

  update:
    mv a0, s1
    jal select_action
    mv a0, s1
    jal update_state
    jal update_gsa
    jal mask
    jal draw_gsa
    jal wait
    jal decrement_step
    mv s0, a0
    jal get_input
    mv s1, a0
    beq s0, zero, update
  j main


/* BEGIN:clear_leds */
clear_leds:
  li t0, LEDS
  mv t1, zero # Put all bit to zero
  li t1, 0x7FF # select b g r and all row and col
  sw t1, 0(t0)
  ret

/* END:clear_leds */

/* BEGIN:set_pixel */
set_pixel: # arg: a0 x, a1 y
  li t0, LEDS
  li t1, 1 # led on
  slli t1, t1, 12
  or t1, t1, a1 # put x and y
  slli t1, t1, 4 
  or t1, t1, a0 
  ori t1, t1, RED # red value
  sw t1, 0(t0) 
  ret
/* END:set_pixel */

/* BEGIN:wait */
wait:
  li t0, 1 # load 2^10
  slli t0, t0, 10
  li t1, SPEED
  loop_wait: # - GameSpeed
    sub t0, t0, t1
    bge t0, zero, loop_wait
  ret
/* END:wait */

/* BEGIN:set_gsa */
set_gsa: #arg: a0 line in the GSA, a1 y-coordinate
  li t0, GSA_ID # wich GSA
  lw t0, 0(t0)
  beq t0, zero, set_gsa_GSA0
  li t0, GSA1
  j set_gsa_end
  set_gsa_GSA0:
  li t0, GSA0
  set_gsa_end:
  slli t2, a1, 2 # *4 : 4 octets
  add t0, t0, t2 # little endian -> +
  sw a0, 0(t0)
  ret
/* END:set_gsa */

/* BEGIN:get_gsa */
get_gsa: # arg: a0 y-coordinate
  li t0, GSA_ID # wich GSA
  lw t0, 0(t0)
  beq t0, zero, get_gsa_GSA0
  li t0, GSA1
  j get_gsa_end
  get_gsa_GSA0:
  li t0, GSA0 
  get_gsa_end:
  slli t2, a0, 2 # *4 : 4 octets
  add t0, t0, t2
  mv a0, zero
  lw a0, 0(t0) 
  ret #ret: a0 line in the GSA
/* END:get_gsa */

/* BEGIN:draw_gsa */
draw_gsa: 
  addi sp, sp, -4 # stack the return address
  sw ra, 0(sp) 
  li t3, N_GSA_LINES # t3 = y
  loop_y_draw:
    addi t3, t3, -1
    mv a0, t3
    addi sp, sp, -4 # stack
    sw t3, 0(sp) 
    jal get_gsa
    lw t3, 0(sp)
    addi sp, sp, 4 
    mv t0, a0
    slli t0, t0, 16 # gsa line
    mv t1, t3 # y
    slli t1, t1, 4
    or t0, t0, t1 # gsa ____ y
    ori t0, t0, 0xf # x
    ori t0, t0, RED
    li t1, LEDS
    sw t0, 0(t1)  
    bne t3, zero, loop_y_draw
  lw ra, 0(sp)
  addi sp, sp, 4  
  ret
/* END:draw_gsa */

/* BEGIN:random_gsa */
random_gsa:
  mv t6, ra # remember the return address
  li t4, N_GSA_LINES # t4 = y
  loop_y_random:
  addi t4, t4, -1
    li t3, N_GSA_COLUMNS # t3 = x
    mv t5, zero # t5 = line in gsa
      loop_x_random:
      addi t3, t3, -1
      li t0, RANDOM
      lw t1, 0(t0)
      srli t1, t1, 1 # modulo = /2 -> last digit == 0?
      and t1, t1, 1 # t1 = dead or life?
      slli t5, t5, 1 # line construction
      add t5, t5, t1 
      bne t3, zero, loop_x_random  
    mv a0, t5
    mv a1, t4
    addi sp, sp, -4 # stack
    sw t4, 0(sp) 
    jal set_gsa # use t0 and t2
    lw t4, 0(sp)
    addi sp, sp, 4 
    bne t4, zero, loop_y_random
  mv ra, t6
  ret
/* END:random_gsa */

/* BEGIN:change_speed */
change_speed: # arg: a0: 0 if increment, 1 if decrement
  li t1, SPEED # t1 = address of speed
  lw t0, 0(t1) # t0 = speed
  bne a0, zero, speed_decrement
  speed_increment:
    li t2, 10
    beq t0, t2, end_crement # if speed = 10 not increment
    addi t0, t0, 1
    j end_crement
  speed_decrement:
    li t2, 1
    beq t0, t2, end_crement # if speed = 1 not decrement
    addi t0, t0, -1
  end_crement:
    sw t0, 0(t1)
  ret
/* END:change_speed */

/* BEGIN:pause_game */
pause_game:
  li t0, PAUSE
  lw t1, 0(t0)
  xor t1, t1, 1
  and t1, t1, 1
  sw t1, 0(t0)
  ret
/* END:pause_game */

/* BEGIN:change_steps */
change_steps: # args: a0 1 if b0 pressed, 0 otherwise, a1 for b1 and a2 for b2
  li t0, CURR_STEP
  lw t1, 0(t0)
  beq a0, zero, skip_unit
  addi t1, t1, 0x1
  skip_unit:
  beq a1, zero, skip_ten
  addi t1, t1, 0x10
  skip_ten:
  beq a2, zero, skip_tenten
  addi t1, t1, 0x100
  skip_tenten:
  li t3, 0x0fff # modulo
  bge t3, t1, skip_modulo #if max >= -> all good
  li t1, 1
  skip_modulo:
  sw t1, 0(t0)
  ret
/* END:change_steps */

/* BEGIN:set_seed */
set_seed: # arg: a0 the current seed ID value
  mv t5, ra # save return address
  li t0, SEEDS
  mv t1, a0 # t1 = pos in seeds
  next_pos: # while t1 != 0 -> next seed
    beq t1, zero, end_pos
    addi t0, t0, 4
    addi t1, t1, -1
    j next_pos
  end_pos:
  lw t3, 0(t0) # t3 = seed of seedID
  li t4, N_GSA_LINES # t4 = 10
  mv t6, zero
  loop_set_gsa: # put the seed in gsa # same gsa
    lw a0, 0(t3) # load line
    mv a1, t6
    jal set_gsa # use t0 and t2
    addi t3, t3, 4 # next line
    addi t6, t6, 1
    bne t4, t6, loop_set_gsa
  mv ra, t5
  ret
/* END:set_seed */

/* BEGIN:increment_seed */
increment_seed:
  addi sp, sp, -4 # stack the return address
  sw ra, 0(sp)
  addi sp, sp, -4 # stack the return address
  sw s0, 0(sp)
  li t0, CURR_STATE # t0 = current statec
  lw t0, 0(t0)
  li t1, RUN
  beq t0, t1, end_increment_seed # if state == run -> end
  li t1, RAND
  li s0, SEED
  beq t0, t1, random_seed # if state == rand -> rand 
  lw t0, 0(s0) # seedID
  li t1, N_SEEDS # number of seeds
  addi t1, t1, -1 # after +1 and only 4 seed -> 3+1 after range
  bge t0, t1, random_seed # if seed >= number of seed -> rand
  # only init
  addi t0, t0, 1
  sw t0, 0(s0) # save seed +1
  mv a0, t0
  jal set_seed
  j end_increment_seed
  random_seed: 
  # only rand 
  li t0, N_SEEDS
  sw t0, 0(s0) # random -> 4th seed
  jal random_gsa
  end_increment_seed:
  lw s0, 0(sp)
  addi sp, sp, 4 
  lw ra, 0(sp)
  addi sp, sp, 4 
  ret
/* END:increment_seed */

/* BEGIN:update_state */
update_state: # arg: a0 Buttons
  li t0, CURR_STATE # case state -> init / rand / run
  lw t0, 0(t0) 
  li t1, RAND
  beq t0, t1, rand_state # can't have multiple button
  li t1, RUN
  beq t0, t1, run_state
  init_state:
    li t0, JC # case button
    and t1, t0, a0
    beq t1, t0, jc_init
    init_state_continue:
    li t0, JR
    and t1, t0, a0
    beq t1, t0, new_state_run # jr -> run
    ret # other button -> nop
    jc_init:
      li t0, SEED # copy code in select_action!
      lw t0, 0(t0) # seedID
      li t1, N_SEEDS
      bge t0, t1, new_state_rand # if seedID >= N_seed -> rand else rets
      j init_state_continue
  rand_state:
    li t0, JR # case button
    and t1, t0, a0
    beq t1, t0, new_state_run # jr -> run
    ret # other button -> nop
  run_state:
    li t0, JB
    and t1, t0, a0
    beq t1, t0, jb_end # jb -> init
    ret # other buttons -> nop
  jb_end:
    addi sp, sp, -4 # stack the return address
    sw ra, 0(sp)
    jal reset_game
    lw ra, 0(sp)
    addi sp, sp, 4 
    j new_state_init
  new_state_init:
  li t0, CURR_STATE
  li t1, INIT
  sw t1, 0(t0)
  ret
  new_state_rand:
  li t0, CURR_STATE
  li t1, RAND
  sw t1, 0(t0)
  ret
  new_state_run:
  li t0, CURR_STATE
  li t1, RUN
  sw t1, 0(t0)
  ret
  
/* END:update_state */

/* BEGIN:select_action */
select_action: # arg: a0 Buttons
  addi sp, sp, -4 # stack the return address
  sw ra, 0(sp)
  addi sp, sp, -4 # save s0 in the stack
  sw s0, 0(sp)
  mv s0, a0 # s0 = buttons
  li t0, CURR_STATE # case state -> init / rand / run
  lw t0, 0(t0) 
  li t1, RAND
  beq t0, t1, rand_action
  li t1, RUN
  beq t0, t1, run_action
  init_action:
    li t0, JR # jr -> change state
    and t1, t0, s0
    beq t1, t0, jr_init_action
    li t0, JC # jc -> can change state
    and t1, t0, s0
    beq t1, t0, jc_init_action
    #buttons
    j buttons_action
    mv s0, zero # clear all other button because not in init
    jc_init_action:
      sub s0, s0, t0 # cancel the button
      jal increment_seed
      li t1, N_SEEDS
      li t0, CURR_STATE # t0 = current statec
      lw t0, 0(t0)
      bge t0, t1, end_action_sudo
      j end_action
    jr_init_action:
      sub s0, s0, t0 # cancel the button
      jal pause_game # jr -> start game
      j end_action_sudo
  rand_action:
    li t0, JR # jr -> change state
    and t1, t0, s0
    beq t1, t0, jr_rand_action
    li t0, JC
    and t1, t0, s0
    beq t1, t0, jc_rand_action
    # buttons
    j buttons_action
    mv s0, zero # clear all other button because not in rand
    jc_rand_action:
      sub s0, s0, t0 # cancel the button
      jal increment_seed # jc -> increment
      j end_action
    jr_rand_action:
      sub s0, s0, t0 # cancel the button
      jal pause_game # jr -> start game
      j end_action_sudo
    buttons_action:
    li t0, BUTTON_0
    and t0, t0, s0
    srli a0, t0, 6 # a0 = button 0
    li t0, BUTTON_1
    and t0, t0, s0
    srli a1, t0, 5 # a1 = button 1
    li t0, BUTTON_2
    and t0, t0, s0
    srli a2, t0, 7 # a2 = button 2
    mv s0, zero # cancel the buttons
    add t0, a0, a1
    add t0, t0, a2
    beq t0, zero, end_action # if no buttons -> end_action
    jal change_steps
    j end_action
  run_action:
    li t0, JB #jb -> change state
    and t1, t0, s0
    beq t1, t0, jb_end_action
    li t0, JC
    and t1, t0, s0
    beq t0, t1, jc_end_action
    li t0, JR
    and t1, t0, s0
    beq t0, t1, jr_end_action
    li t0, JL
    and t1, t0, s0
    beq t1, t0, jl_end_action
    li t0, JT
    and t1, t0, s0
    beq t1, t0, jt_end_action
    mv s0, zero # clear all other button because not in run
    j end_action
    jc_end_action:
      sub s0, s0, t0 # cancel the button
      addi sp, sp, -4 # stack the return address
      sw ra, 0(sp)
      jal pause_game # jc -> pause
      lw ra, 0(sp) # ra from stack
      addi sp, sp, 4 
      j end_action
    jr_end_action:
      sub s0, s0, t0 # cancel the button
      li a0, 0
      jal change_speed # jr -> +speed
      j end_action
    jl_end_action:
      sub s0, s0, t0 # cancel the button
      li a0, 1
      jal change_speed # jl -> -speed
      j end_action
    jb_end_action:
      sub s0, s0, t0 # cancel the button
      j end_action_sudo
    jt_end_action:
      sub s0, s0, t0 # cancel the button
      li t0, SEED # random
      li t1, N_SEEDS
      sw t1, 0(t0)
      jal random_gsa
      j end_action_sudo
  end_action:
  mv a0, s0
  bne a0, zero, select_action # other buttons
  end_action_sudo: # if new state -> ignore other button
  lw s0, 0(sp) # s0 from stack
  addi sp, sp, 4
  lw ra, 0(sp) # ra from stack
  addi sp, sp, 4  
  ret
/* END:select_action */

/* BEGIN:cell_fate */
cell_fate: # args: a0 number of live neighbouring cells, a1 examined cell state
  beq a1, zero, dead_fate # if cell state = dead -> dead
  # live_fate
  li t0, 2
  blt a0, t0, new_dead_fate # less than 2 -> dead
  li t0, 3
  blt t0, a0, new_dead_fate # more than 3 -> dead
  j new_alive_fate
  dead_fate:
  li t0, 3
  beq a0, t0, new_alive_fate # neighboor == 3 -> life
  j new_dead_fate
  new_alive_fate:
  li a0, 1
  ret
  new_dead_fate:
  li a0, 0
  ret # a0 1 if the cell is alive, 0 otherwise
/* END:cell_fate */

/* BEGIN:find_neighbours */ # if outside -> snake
find_neighbours: # args: a0 x coordinate, a1 y coordinate
  #stack
  addi sp, sp, -4 # stack the return address
  sw ra, 0(sp)
  addi sp, sp, -4 # save s0 in the stack
  sw s0, 0(sp) # s0 = count of alive
  addi sp, sp, -4 # save s1 in the stack
  sw s1, 0(sp) # s1 = x
  addi sp, sp, -4 # save s2 in the stack
  sw s2, 0(sp) # s2 = y
  addi sp, sp, -4 # save s1 in the stack
  sw s3, 0(sp) # s3 = x'
  addi sp, sp, -4 # save s2 in the stack
  sw s4, 0(sp) # s4 = y'
  mv s0, zero
  mv s1, a0 # s1 = x
  mv s2, a1 # s2 = y
  # select neighbours
  addi s3, s1, 1 # right
  addi s4, s2, 0
  jal find_with_coordinate
  add s0, s0, a0
  addi s3, s1, 1 # right down
  addi s4, s2, 1
  jal find_with_coordinate
  add s0, s0, a0
  addi s3, s1, 0 # down
  addi s4, s2, 1
  jal find_with_coordinate
  add s0, s0, a0
  addi s3, s1, -1 # left down
  addi s4, s2, 1
  jal find_with_coordinate
  add s0, s0, a0
  addi s3, s1, -1 # left
  addi s4, s2, 0
  jal find_with_coordinate
  add s0, s0, a0
  addi s3, s1, -1 # left up
  addi s4, s2, -1
  jal find_with_coordinate
  add s0, s0, a0
  addi s3, s1, 0 # up
  addi s4, s2, -1
  jal find_with_coordinate
  add s0, s0, a0
  addi s3, s1, 1 # right up
  addi s4, s2, -1
  jal find_with_coordinate
  add s0, s0, a0
  j end_find
  find_with_coordinate: # x = s3, y = s4
    addi sp, sp, -4 # stack the return address
    sw ra, 0(sp)
    # overflow of the board
    li t0, N_GSA_COLUMNS
    bge s3, t0, over_x # if x >= N columns -> x = x_min
    blt s3, zero, less_x # if x < 0 -> x = x_max
    continue_over_y:
    li t0, N_GSA_LINES
    bge s4, t0, over_y # if y >= N lines -> y = y_min
    blt s4, zero, less_y # if y < 0 -> y = y_max
    j good_coordinates
    over_x:
    li s3, 0
    j continue_over_y
    less_x:
    addi s3, t0, -1 # n of columns -1
    j continue_over_y
    over_y:
    li s4, 0
    j good_coordinates
    less_y:
    addi s4, t0, -1 # n of lines -1
    j good_coordinates
    # state of neighbour
    good_coordinates:
    mv a0, s4
    jal get_gsa # a0 = line at y coordinate
    srl t0, a0, s3
    and a0, t0, 1 # a0 = 1 if alive 0 else
    lw ra, 0(sp) # ra from stack
    addi sp, sp, 4
    ret # a0 1 if alive 0 if not
  end_find:
  # state of the cell
  mv s3, s1
  mv s4, s2
  jal find_with_coordinate
  mv a1, a0 # a1 = state of cell (x, y)
  mv a0, s0 # a0 = neighbour alive
  #stack
  lw s4, 0(sp) # s4 from stack
  addi sp, sp, 4
  lw s3, 0(sp) # s3 from stack
  addi sp, sp, 4
  lw s2, 0(sp) # s2 from stack
  addi sp, sp, 4
  lw s1, 0(sp) # s1 from stack
  addi sp, sp, 4
  lw s0, 0(sp) # s0 from stack
  addi sp, sp, 4
  lw ra, 0(sp) # ra from stack
  addi sp, sp, 4 
  ret # a0 number of living neighboor, a1 state of the cell at (x, y) 
/* END:find_neighbours */

/* BEGIN:update_gsa */
update_gsa:
  # paused -> nop
  li t0, PAUSE
  lw t0, 0(t0) # pause?
  li t1, RUNNING
  beq t0, t1, update_gsa_running
  ret # if paused -> do nothing
  update_gsa_running:
  # stack
  addi sp, sp, -4 # stack the return address
  sw ra, 0(sp)
  addi sp, sp, -4 # save s0 in the stack
  sw s0, 0(sp) 
  addi sp, sp, -4 # save s1 in the stack
  sw s1, 0(sp) 
  addi sp, sp, -4 # save s2 in the stack
  sw s2, 0(sp)
  # all the cells
  li s1, N_GSA_LINES # s1 = y
  update_y:
    addi s1, s1, -1
    mv s2, zero # s2 = line # order: 9876543210
    li s0, N_GSA_COLUMNS # s0 = x
    update_x:
      addi s0, s0, -1
      mv a0, s0
      mv a1, s1
      jal find_neighbours
      jal cell_fate
      slli s2, s2, 1 # make place for the next bit
      add s2, s2, a0
      bne s0, zero, update_x
    li t0, GSA_ID
    lw t2, 0(t0)
    xor t2, t2, 1
    and t2, t2, 1
    sw t2, 0(t0)
    mv a0, s2 # constructed line
    mv a1, s1 # y coordinate
    jal set_gsa
    li t0, GSA_ID
    lw t2, 0(t0)
    xor t2, t2, 1
    and t2, t2, 1
    sw t2, 0(t0)
    bne s1, zero, update_y
  # change gsa
  li t0, GSA_ID
  lw t1, 0(t0)
  xor t1, t1, 1
  and t1, t1, 1
  sw t1, 0(t0)
  # stack
  lw s2, 0(sp) # s2 from stack
  addi sp, sp, 4
  lw s1, 0(sp) # s1 from stack
  addi sp, sp, 4
  lw s0, 0(sp) # s0 from stack
  addi sp, sp, 4 
  lw ra, 0(sp) # ra from stack
  addi sp, sp, 4 
  ret
#for all cell: find_neighbours -> cell_fate -> set gsa -> draw -> invert gsa
/* END:update_gsa */

/* BEGIN:get_input */
get_input: # order ? -> select_action
  li t0, BUTTONS
  # increment + decrement = nop
  lw a0, 0(t0)
  sw zero, 0(t0)
  li t0, JL
  and t0, t0, a0 # if JL
  li t1, JR
  and t1, t0, a0 # if JR
  srli t0, t0, 1 # allign JL and JR
  and t0, t0, t1 # if JL and JR
  beq t0, zero, input_no_increase_decrease
  xori a0, a0, 0x0006 # remove JL and JR 
  input_no_increase_decrease:
  # run + reset = all nop
  li t0, JB
  and t0, t0, a0 # if JB
  li t1, CURR_STATE
  lw t1, 0(t1)
  srli t0, t0, 6 # allign jl and state
  and t0, t1, t0
  beq t0, zero, input_no_jb
  li a0, JB # clear all but jb
  input_no_jb:
  ret # a0: BUTTONS
/* END:get_input */

/* BEGIN:decrement_step */
decrement_step:
  li a0, 0 # always 0 or if run and running -> 1
  # check state
  li t0, CURR_STATE
  lw t0, 0(t0) # load current state
  li t1, RUN
  bne t0, t1, display_SEG # not run -> display
  li t0, PAUSE
  lw t0, 0(t0)
  li t1, PAUSED
  beq t0, t1, display_SEG # paused -> display
  # run and running
  li t0, CURR_STEP
  lw t1, 0(t0)
  beq t1, zero, end_step # step == 0 -> end
  addi t1, t1, -1
  sw t1, 0(t0) # step = step -1
  j display_SEG
  end_step:
    li a0, 1
  display_SEG:
    li t0, CURR_STEP
    lw t0, 0(t0)
    li t2, font_data # t2 = addresse of font data
    mv t3, zero # t3 = what to put in seg
    # 0
    li t5, 0x000f
    and t1, t0, t5 # t1 = number to put in first
    slli t1, t1, 2 # *4
    add t1, t2, t1 # add of what to load
    lw t4, 0(t1)
    or t3, t3, t4
    # 1
    li t5, 0x00f0
    and t1, t0, t5 # t1 = number to put in second
    srli t1, t1, 2 # -> 4 and then <- 2 = -> 2
    add t1, t2, t1 # add of what to put in seg
    lw t4, 0(t1)
    slli t4, t4, 8
    or t3, t3, t4
    # 2
    li t5, 0x0f00 
    and t1, t0, t5 # t1 = number to put in third
    srli t1, t1, 6 # -> 8 and then <- 2 = -> 6
    add t1, t2, t1 # add of what to put in seg
    lw t4, 0(t1)
    slli t4, t4, 16
    or t3, t3, t4
    # 3
    li t5, 0xf000
    and t1, t0, t5 # t1 = number to put in last
    srli t1, t1, 10 # -> 12 and then <- 2 = -> 10
    add t1, t2, t1 # add of what to put in seg
    lw t4, 0(t1)
    slli t4, t4, 24
    or t3, t3, t4
    li t0, SEVEN_SEGS
    sw t3, 0(t0)
    ret # a0 1 if done 0 otherwise
/* END:decrement_step */

/* BEGIN:reset_game */
reset_game:
  # stack
  addi sp, sp, -4 # stack the return address
  sw ra, 0(sp)

  # current step
  li t0, CURR_STEP
  li t1, 1
  sw t1, 0(t0) # t1 = current step
  li t3, font_data # t3 = font_data
  li t0, SEVEN_SEGS
  mv t5, zero # constuct the seg
  lw t2, 0(t3) # 0 t2 = 0
  slli t4, t2, 24 # t4 = what to put in seg
  or t5, t5, t4
  slli t4, t2, 16
  or t5, t5, t4
  slli t4, t2, 8
  or t5, t5, t4
  lw t4, 4(t3) # 1
  or t5, t5, t4
  sw t5, 0(t0)

  # gsa id
  li t0, GSA_ID
  li t1, 0
  sw t1, 0(t0)

  # seed
  li t0, SEED
  li t1, 0
  sw t1, 0(t0)
  mv a0, t1
  jal set_seed
  jal draw_gsa

  # gameState
  li t0, CURR_STATE # t0 = current state
  li t1, INIT # init
  sw t1, 0(t0)

  # pause
  li t0, PAUSE
  li t1, PAUSED
  sw t1, 0(t0)

  # speed
  li t0, SPEED 
  li t1, MIN_SPEED
  sw t1, 0(t0)
  
  # stack
  lw ra, 0(sp) # ra from stack
  addi sp, sp, 4 
  ret
/* END:reset_game */

/* BEGIN:mask */
mask:
  # stack
  addi sp, sp, -4 # stack the return address
  sw ra, 0(sp)
  addi sp, sp, -4 # save s0 in the stack
  sw s0, 0(sp) 
  addi sp, sp, -4 # save s1 in the stack
  sw s1, 0(sp) 
  addi sp, sp, -4 # save s2 in the stack
  sw s2, 0(sp) 
  addi sp, sp, -4 # save s3 in the stack
  sw s3, 0(sp) 

  li s0, MASKS
  li t0, SEED
  lw t0, 0(t0) # t0 = seed_id
  li t1, N_SEEDS
  bgt t0, t1, mask_seed_rand # seed_id >= N_seeds -> random
  slli t0, t0, 2 # *4
  add s0, s0, t0 # add_mask += seed
  j mask_seed_end
  mask_seed_rand:
    addi s0, s0, 4 # mask = +4
  mask_seed_end:
  lw s0, 0(s0) # s0 = mask
  li s1, N_GSA_LINES # s1 = y
  mask_gsa:
    addi s1, s1, -1
    mv a0, s1
    jal get_gsa # s3 = line
    mv s3, a0
    # get mask # copy of get_gsa for get_mask
    slli t0, s1, 2 # *4 : 4 octets # t0 = addresse
    add t0, s0, t0 # add_mask + line
    lw s2, 0(t0) # s2 = line_of_mask
    # color blue wall
    mv t0, s2 # copy of line of mask
    li t2, 0xffff
    xor t0, t0, t2 # inverse line
    slli t0, t0, 16 # gsa line
    mv t1, s1 # y
    slli t1, t1, 4
    or t0, t0, t1 # y
    ori t0, t0, 0xf # x
    ori t0, t0, BLUE
    li t1, LEDS
    sw t0, 0(t1)  
    # mask on gsa
    and s2, s2, s3 # line after mask
    mv a0, s2 # the line
    mv a1, s1 # y coordinate
    jal set_gsa
    bne s1, zero, mask_gsa
  lw s3, 0(sp) # s3 from stack
  addi sp, sp, 4
  lw s2, 0(sp) # s2 from stack
  addi sp, sp, 4
  lw s1, 0(sp) # s1 from stack
  addi sp, sp, 4
  lw s0, 0(sp) # s0 from stack
  addi sp, sp, 4 
  lw ra, 0(sp) # ra from stack
  addi sp, sp, 4 
  ret
/* END:mask */

/* 7-segment display */
font_data:
  .word 0x3F
  .word 0x06
  .word 0x5B
  .word 0x4F
  .word 0x66
  .word 0x6D
  .word 0x7D
  .word 0x07
  .word 0x7F
  .word 0x6F
  .word 0x77
  .word 0x7C
  .word 0x39
  .word 0x5E
  .word 0x79
  .word 0x71

  seed0:
	.word 0xC00
	.word 0xC00
	.word 0x000
	.word 0x060
	.word 0x0A0
	.word 0x0C6
	.word 0x006
	.word 0x000
  .word 0x000
  .word 0x000

seed1:
	.word 0x000
	.word 0x000
	.word 0x05C
	.word 0x040
	.word 0x240
	.word 0x200
	.word 0x20E
	.word 0x000
  .word 0x000
  .word 0x000

seed2:
	.word 0x000
	.word 0x010
	.word 0x020
	.word 0x038
	.word 0x000
	.word 0x000
	.word 0x000
	.word 0x000
  .word 0x000
  .word 0x000

seed3:
	.word 0x000
	.word 0x000
	.word 0x090
	.word 0x008
	.word 0x088
	.word 0x078
	.word 0x000
	.word 0x000
  .word 0x000
  .word 0x000


# Predefined seeds
SEEDS:
  .word seed0
  .word seed1
  .word seed2
  .word seed3

mask0:
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
  .word 0xFFF
  .word 0xFFF

mask1:
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0x1FF
	.word 0x1FF
	.word 0x1FF
  .word 0x1FF
  .word 0x1FF

mask2:
	.word 0x7FF
	.word 0x7FF
	.word 0x7FF
	.word 0x7FF
	.word 0x7FF
	.word 0x7FF
	.word 0x7FF
	.word 0x7FF
  .word 0x7FF
  .word 0x7FF

mask3:
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0x000
  .word 0x000
  .word 0x000

mask4:
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0xFFF
	.word 0x000
  .word 0x000
  .word 0x000

MASKS:
  .word mask0
  .word mask1
  .word mask2
  .word mask3
  .word mask4
