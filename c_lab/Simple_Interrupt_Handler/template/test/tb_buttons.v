`timescale 1ns / 1ps

module tb_buttons();

// Inputs
reg clk;
reg en;
reg rst;
reg we;
reg [31:0] addr;
reg [31:0] wdata;
reg [9:0] push;
reg [7:0] switch;

// Outputs
wire [31:0] rdata;
wire irq;

// Instantiate the Unit Under Test (UUT)
buttons uut (
    .clk_i(clk),
    .en_i(en),
    .rst_ni(rst),
    .we_i(we),
    .addr_i(addr),
    .wdata_i(wdata),
    .push_i(push),
    .switch_i(switch),
    .rdata_o(rdata),
    .irq_o(irq)
);

reg test_failed;

initial begin
    // Initialize test variables
    test_failed = 0;
    clk = 0;
    en = 0;
    rst = 1;
    we = 0;
    addr = 0;
    wdata = 0;
    push = 0;
    switch = 0;

    // Generate waveform file
    $dumpfile("dump/tb_buttons_full.vcd");
    $dumpvars(0, tb_buttons);

    // Reset sequence
    #10;
    rst = 0;
    #10;
    rst = 1;

    // Test 1: VAL Register read (one-cycle delay)
    en = 1;
    addr = 32'h70000000; // VAL register
    push = 10'b1111111111;
    switch = 8'b10101010;
    #10;
    clk = 1;
    if (rdata == 32'h00AA03FF) begin
        $display("Test failed: VAL register read showed immediate update without delay.");
        test_failed = 1;
    end
    #10;
    clk = 0; #10; clk = 1; // One-cycle delay
    if (rdata !== 32'h00AA03FF) begin
        $display("Test failed: VAL register one-cycle delay incorrect, rdata = %h", rdata);
        test_failed = 1;
    end
    #10;
    clk = 0;
    // Test 2: RISING EDGE interrupt on push button 0
    addr = 32'h70000008; // PTM register
    wdata = 32'hFFFFFFFD; // Configure button 0 for RISING EDGE
    push = 10'd0;
    switch = 8'd0;
    we = 1; #10; clk = 1; #10; clk = 0; we = 0;

    push = 10'b0000000001; // Button 0 pressed
    addr = 32'h70000004;   // SRC register
    #10;
    clk = 1; #10; clk = 0;
    if (irq !== 1'b1 || rdata !== 32'h00000001) begin
        $display("Test 2 failed: RISING EDGE not detected on button 0. rdata = %h", rdata);
        test_failed = 1;
    end

    // Test 3: Clear SRC register (only rising/falling edges)
    wdata = 32'h00000000;
    we = 1;#10; clk = 1; #10; clk = 0; we = 0;#10; clk = 1; #10; clk = 0;
    if (irq !== 1'b0 || rdata !== 32'h00000000) begin
        $display("Test 3 failed: SRC register clearing failed. rdata = %h", rdata);
        test_failed = 1;
    end

    // Test 4: ACTIVE HIGH mode interrupt
    addr = 32'h70000008; // PTM register
    wdata = 32'hFFFFFFFF; // Configure button 0 for ACTIVE HIGH
    we = 1;#10; clk = 1; #10; clk = 0; we = 0;
    push = 10'b0000000001; // Button 0 remains pressed
    addr = 32'h70000004; 
    #10;clk = 1; #10; clk = 0;
    if (irq !== 1'b1 || rdata !== 32'h00000001) begin
        $display("Test 4 failed: ACTIVE HIGH interrupt not triggered. rdata = %h", rdata);
        test_failed = 1;
    end

    // Test 5: Clear SRC does not affect ACTIVE HIGH
    addr = 32'h70000004; // SRC register
    wdata = 32'h00000000; // Clear SRC
    we = 1; #10;clk = 1; #10; clk = 0; we = 0;
    #10;clk = 1; #10; clk = 0;
    if (irq !== 1'b1 || rdata !== 32'h00000001) begin
        $display("Test 5 failed: ACTIVE HIGH cleared incorrectly. rdata = %h", rdata);
        test_failed = 1;
    end

    // Test 6: Simultaneous rising edge and active high interrupts
    addr = 32'h70000008; // PTM register
    wdata = 32'hFFFFFFFD; // Configure button 0 for RISING EDGE, button 1 ACTIVE HIGH
    push = 10'd0;
    we = 1; #10;clk = 1; #10; clk = 0; we = 0;

    push = 10'b0000000011; // Both buttons pressed
    addr = 32'h70000004;
    #10;clk = 1; #10; clk = 0;
    if (irq !== 1'b1 || rdata !== 32'h00000003) begin
        $display("Test 6 failed: Simultaneous interrupts not detected. rdata = %h", rdata);
        test_failed = 1;
    end

    // Test 7: Falling edge interrupt on switch 0
    addr = 32'h7000000C; // STM register
    wdata = 32'hFFFFFFFE; // Configure switch 0 for FALLING EDGE
    we = 1;#10; clk = 1; #10; clk = 0; we = 0;

    addr = 32'h70000004;
    switch = 8'b00000001; // Switch 0 high
    #10;clk = 1; #10; clk = 0;
    switch = 8'b00000000; // Switch 0 low (falling edge)
    #10;clk = 1; #10; clk = 0;
    if (irq !== 1'b1 || rdata !== 32'h00010003) begin
        $display("Test 7 failed: FALLING EDGE interrupt not detected on switch 0. rdata = %h", rdata);
        test_failed = 1;
    end

    // Reset sequence
    #10;
    rst = 0;
    #10;
    rst = 1;

    // Test 1: Combined Push and Switch Trigger Modes
    addr = 32'h70000008; // PTM register
    wdata = 32'h99999999; // Configure push buttons alternately for RISING and FALLING EDGE
    we = 1; #10; clk = 1; #10; clk = 0; we = 0;

    addr = 32'h7000000C; // STM register
    wdata = 32'hCCCCCCCC; // Configure switches alternately for ACTIVE LOW and ACTIVE HIGH
    push = 10'b1000001010;
    we = 1; #10;clk = 1; #10; clk = 0; we = 0;

    push = 10'b0000000101;  // Rising edge on push button 0, Falling edge on button 2
    switch = 8'b11111110;  // Switch 0 (ACTIVE LOW) triggered, Switch 1 (ACTIVE HIGH) inactive
    addr = 32'h70000004;   // SRC register
    #10;clk = 1; #10; clk = 0;

    if (irq !== 1'b1 || rdata !== 32'h00AB020F) begin
        $display("Test 1 failed: Combined Push and Switch triggers incorrect. rdata = %h", rdata);
        test_failed = 1;
    end

    push = 10'b0000000000;
    #10;clk = 1; #10; clk = 0;

    if (irq !== 1'b1 || rdata !== 32'h00AB020F) begin
        $display("Test 1.1 failed: Rising/Falling edge didnt stayed. rdata = %h", rdata);
        test_failed = 1;
    end

    // Test 2: SRC Reset with mixed triggers
    wdata = 32'h00000000;  // Clear SRC
    we = 1; #10;clk = 1; #10; clk = 0; we = 0;#10;clk = 1; #10; clk = 0;

    if (irq !== 1'b1 || rdata !== 32'h00ab0000) begin
        $display("Test 2 failed: SRC Reset incorrect with mixed triggers. rdata = %h", rdata);
        test_failed = 1;
    end

    // Test 3: Overlapping Push and Switch Events
    addr = 32'h70000008; // PTM register
    wdata = 32'hCCCCCCCC; // Configure push buttons alternately for ACTIVE LOW and ACTIVE HIGH
    we = 1;#10; clk = 1; #10; clk = 0; we = 0;

    addr = 32'h7000000C; // STM register
    wdata = 32'hFFFFFFFF; // Configure switches active high (reset switch)
    we = 1;#10; clk = 1; #10; clk = 0; 
    wdata = 32'h66666666; // Configure switches alternately for RISING and FALLING EDGE
    switch = 0;
    we = 1;#10; clk = 1; #10; clk = 0; we = 0;

    push = 10'b1111111111; // Mixed triggers on push buttons
    switch = 8'b10101010;  // Mixed triggers on switches
    addr = 32'h70000004;   // SRC register
    #10;clk = 1; #10; clk = 0;

    if (irq !== 1'b1 || rdata !== 32'h00AA02AA) begin
        $display("Test 3 failed: Overlapping Push and Switch triggers incorrect. rdata = %h", rdata);
        test_failed = 1;
    end

    switch = 8'b00000000;  // Mixed triggers on switches
    #10;clk = 1; #10; clk = 0;
    if (irq !== 1'b1 || rdata !== 32'h00AA02AA) begin
        $display("Test 3.1 failed: Rising/falling edge didn't stayed. rdata = %h", rdata);
        test_failed = 1;
    end

        // Reset SRC for specific inputs
    wdata = 32'h00000000; 
    we = 1;#10; clk = 1; #10; clk = 0; we = 0;
    #10;clk = 1; #10; clk = 0;
    if (irq !== 1'b1 || rdata !== 32'h000002AA) begin
        $display("Test 3.1² failed: Overlapping Push and Switch triggers reset incorrect. rdata = %h", rdata);
        test_failed = 1;
    end

    // Test 4: Sequential Push and Switch Events with Reset
    addr = 32'h70000008; // PTM register
    wdata = 32'hFFFFFFFF; // Configure all push buttons for ACTIVE HIGH
    we = 1;#10; clk = 1; #10; clk = 0; we = 0;

    addr = 32'h7000000C; // STM register
    wdata = 32'h00000000; // Configure all switches for ACTIVE LOW
    we = 1;#10; clk = 1; #10; clk = 0; we = 0;

    push = 10'b1111111111; // All push buttons active (high)
    switch = 8'b00000000;  // All switches active (low)
    addr = 32'h70000004;   // SRC register
    #10;clk = 1; #10; clk = 0;

    if (irq !== 1'b1 || rdata !== 32'h00FF03FF) begin
        $display("Test 4 failed: Sequential Push and Switch events incorrect. rdata = %h", rdata);
        test_failed = 1;
    end

    // Reset SRC for specific inputs
    wdata = 32'h00000000; 
    we = 1;#10; clk = 1; #10; clk = 0; we = 0;
    #10;clk = 1; #10; clk = 0;

    if (irq !== 1'b1 || rdata !== 32'h00FF03FF) begin
        $display("Test 4.1 failed: SRC reset failed. rdata = %h", rdata);
        test_failed = 1;
    end

    // Final Results
    if (test_failed) begin
        $display("Some tests failed. Check 'tb_buttons_full.vcd' for details.");
    end else begin
        $display("All tests passed successfully!");
    end

    $finish;
end

endmodule
