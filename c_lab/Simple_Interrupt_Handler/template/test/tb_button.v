
module buttons_tb;



// Clock and Reset
reg clk;
reg rst_n;



// Inputs
reg en;
reg we;
reg [31:0] addr;
reg [9:0] push;
reg [7:0] switch;
reg [31:0] wdata;

// Outputs
wire [31:0] rdata;
wire irq;

// Instantiate the DUT (Device Under Test)
buttons uut (
    .clk_i(clk),
    .rst_ni(rst_n),
    .en_i(en),
    .we_i(we),
    .addr_i(addr),
    .push_i(push),
    .switch_i(switch),
    .wdata_i(wdata),
    .rdata_o(rdata),
    .irq_o(irq)
);

// Clock generation
initial clk = 0;
always #5 clk = ~clk; // 100 MHz clock



// Testbench tasks
task reset_dut;
    begin
        rst_n = 0;
        #20;
        rst_n = 1;
    end
endtask



task write(input [31:0] address, input [31:0] data);
    begin
        addr = address;
        wdata = data;
        we = 1;
        en = 1;
        #10;
        en = 0;
        we = 0;
    end
endtask



task read(input [31:0] address);
    begin
        addr = address;
        we = 0;
        en = 1;
        #10;    
        en = 0;
    end
endtask



initial begin
    $dumpfile("dump/tb_button.vcd");
    $dumpvars(0,buttons_tb);
// Initialize inputs
    en = 0;
    we = 0;
    addr = 0;
    push = 0;
    switch = 0;
    wdata = 0;

    // Reset DUT
    reset_dut();

    // Test case 1: Read VAL register
    #10;
    push = 10'b1010101010;
    switch = 8'b11001100;
    read(32'h70000000); // VAL register
    $display("VAL Register Read: rdata = %b (00000000 11001100 000000 1010101010)", rdata);
    // END TEST 1

    // Test 2: Write to PTM & STM register
    write(32'h70000008, 32'h00055555);
    $display("PTM value (00055555): %h", uut.ptm_r);

    write(32'h7000000C, 32'h0000FFFF);
    $display("STM value (0000FFFF): %h", uut.stm_r);
    //END TEST 2


    //TEST 3 Interupt rising edge push
    push=0;
    switch=0;
    write(32'h70000004, 32'h00000000);

    read(32'h70000000); // VAL register
    #10;
    $display("VAL Register Read (00000000): rdata = %h", rdata);
    
    push = 10'b1010000000;
    switch = 8'b00000000;
    read(32'h70000004);
    $display("2 button rising edge");
    $display("SRC Register Read (00000280): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);
    write(32'h70000004, 32'h00000000);

    push = 10'b1100111111;
    switch = 8'b00000000;
    read(32'h70000004); // SRC register
    $display("most button rising edge");
    $display("SRC Register Read (0000013f): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);
    write(32'h70000004, 32'h00000000);

    $display("SRC Register Read (0): rdata = %h", rdata);
    $display("IRQ Read (0): rdata = %b", irq);
    //END TEST 3

    //Test 4 different interrupt
    write(32'h70000008, 32'b000000000000_11_11_11_00_11_11_10_01_11_00);
    $display("PTM value (000fcf9C): %h", uut.ptm_r);

    write(32'h7000000C, 32'b0000000000000000_11_11_11_11_10_01_11_00);
    $display("STM value (0000ff9C): %h", uut.stm_r);

    push = 0;
    switch = 0;
    write(32'h70000004, 32'h00000000);

    read(32'h70000004); // SRC register
    $display("-- start --");
    $display("SRC Register Read (00010041): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);

    push = 10'b1111111111;
    switch = 8'b11111111;
    read(32'h70000004); // SRC register
    $display("-- rising edge + 1 --");
    $display("SRC Register Read (00F603B6): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);
    write(32'h70000004, 32'h00000000);

    push = 10'b0000000000;
    switch = 8'b00000000;
    read(32'h70000004); // SRC register
    $display("-- falling edge + 0 --");
    $display("SRC Register Read (00090049): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);
    write(32'h70000004, 32'h00000000);

    push = 10'b0001000001;
    switch = 8'b00000001;
    read(32'h70000004); // SRC register
    $display("-- No Intereupt --");
    $display("SRC Register Read (00000000): rdata = %h", rdata);
    $display("IRQ Read (0): rdata = %b", irq);
    //END TEST 4


    //TEST 5
    push = 10'b1111111111;
    switch = 8'b11111111;
    write(32'h70000004, 32'h00000000);

    write(32'h70000008, 32'b000000000000_11_11_11_11_11_11_11_11_11_11);
    $display("PTM value (000fffff): %h", uut.ptm_r);
    write(32'h7000000C, 32'hFFFFFFFF);
    $display("STM value (00000ffff): %h", uut.stm_r);

    read(32'h70000000); // SRC register
    $display("VAL Register Read (00ff03ff): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);

    read(32'h70000000); // SRC register
    $display("VAL Register Read (00ff03ff): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);
    //END TEST 5

    //TEST 5
    push = 10'b1111111111;
    switch = 8'b11111111;
    write(32'h70000004, 32'h00000000);

    write(32'h70000008, 32'b000000000000_11_11_11_11_11_11_11_11_11_11);
    $display("PTM value (000ffff): %h", uut.ptm_r);
    write(32'h7000000C, 32'hFFFFFFFF);
    $display("STM value (0000ffff): %h", uut.stm_r);

    write(32'h7000000C, 32'h00000000);
    $display("SRC (00ff03ff): %h", uut.src_r);
    read(32'h70000000); // SRC register
    $display("VAL Register Read (00ff03ff): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);
    //END TEST 5

    //TEST 6

    write(32'h70000008, 32'b000000000000_01_01_01_01_01_11_11_11_11_11);
    $display("PTM value (000557ff): %h", uut.ptm_r);
    write(32'h7000000C, 32'b0000000000000000_01_01_01_01_11_11_11_11);
    $display("STM value (000055ff): %h", uut.stm_r);
    write(32'h70000004, 32'h00000000);

    switch = 0;
    push = 0;

    read(32'h70000000); // VAL register
    $display("VAL Register Read (00000000): rdata = %h", rdata);
    $display("IRQ Read (0): rdata = %b", irq);

    read(32'h70000004); // SRC register
    $display("SRC Register Read (00000000): rdata = %h", rdata);
    $display("IRQ Read (0): rdata = %b", irq);

    switch = 8'b11111111;
    push = 10'b1111111111;

    read(32'h70000004); // SRC register
    $display("SRC Register Read (00ff03ff): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);

    read(32'h70000004); // SRC register
    $display("SRC Register Read (00ff03ff): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);

    write(32'h70000004, 32'h00000000);
    $display("Clear Edge");

    read(32'h70000004); // SRC register
    $display("SRC Register Read (000f001f): rdata = %h", rdata);
    $display("IRQ Read (1): rdata = %b", irq);
    //END TEST 6
    #50;
    $finish;
    end
endmodule