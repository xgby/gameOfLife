`timescale 1ns / 1ps

module tb_ir ();

integer i;

//inputs
reg clk;
reg enable;
reg[31:0] d;

//outputs
wire[31:0] q;

ir uut (
    .clk_i (clk),
    .enable_i (enable),
    .d_i (d),
    .q_o (q)
);

reg test_failed;

initial begin
    d = 0;
    clk = 0;
    enable = 0;
    // Generate waveform file
    $dumpfile("dump/tb_ir.vcd");
    $dumpvars(0, tb_ir);

    #10 clk = 1;
    #1
    if (q != 0) begin
        test_failed = 1;
        $display("Test 1 failed: Register q_o not 0 but %h", q);
    end
    d = 1;
    if (q != 0) begin
        test_failed = 1;
        $display("Test 2 failed: Register q_o not 0 but %h", q);
    end
    d = 0;
    enable = 1;
    if (q != 0) begin
        test_failed = 1;
        $display("Test 3 failed: Register q_o not 0 but %h", q);
    end
    d = 1;
    if (q != 0) begin
        test_failed = 1;
        $display("Test 4 failed: Register q_o not 0 but %h", q);
    end

    #10 clk = 0;
    #1
    if (q != 0) begin
        test_failed = 1;
        $display("Test 5 failed: Register q_o not 0 but %h", q);
    end
    d = 1;
    if (q != 0) begin
        test_failed = 1;
        $display("Test 6 failed: Register q_o not 0 but %h", q);
    end
    d = 0;
    enable = 1;
    if (q != 0) begin
        test_failed = 1;
        $display("Test 7 failed: Register q_o not 0 but %h", q);
    end
    d = 1;
    if (q != 0) begin
        test_failed = 1;
        $display("Test 8 failed: Register q_o not 0 but %h", q);
    end

    #10 clk = 1;
    #1
    if (q != 1) begin
        test_failed = 1;
        $display("Test 9 failed: Register q_o not 1 but %h", q);
    end
    d = 100;
    enable = 0;
    if (q != 1) begin
        test_failed = 1;
        $display("Test 10 failed: Register q_o not 1 but %h", q);
    end
    d = 0;
    enable = 1;
    if (q != 1) begin
        test_failed = 1;
        $display("Test 11 failed: Register q_o not 1 but %h", q);
    end
    d = 3921;
    if (q != 1) begin
        test_failed = 1;
        $display("Test 12 failed: Register q_o not 1 but %h", q);
    end

    #10 clk = 0;
    #1
    if (q != 1) begin
        test_failed = 1;
        $display("Test 13 failed: Register q_o not 1 but %h", q);
    end
    d = 100;
    enable = 0;
    if (q != 1) begin
        test_failed = 1;
        $display("Test 14 failed: Register q_o not 1 but %h", q);
    end
    d = 0;
    enable = 1;
    if (q != 1) begin
        test_failed = 1;
        $display("Test 15 failed: Register q_o not 1 but %h", q);
    end
    d = 3921;
    if (q != 1) begin
        test_failed = 1;
        $display("Test 16 failed: Register q_o not 1 but %h", q);
    end

    #10 clk = 1;
    #1
    if (q != 3921) begin
        test_failed = 1;
        $display("Test 17 failed: Register q_o not 3921 but %h", q);
    end

    d = 0;
    enable =1;
    #10 clk = 0;
    #10 clk = 1;
    #10 clk = 0;
    
    for (i = 0; i<32'hFFFF; i = i+1) begin
        d = i;
        enable = 1;
        #5 clk = 1;
        #5
        if (q != i) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register q_o not %0d but %b", i, i, q);
        end
        d = 0;
        if (q != i) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register q_o not %0d but %b", i, i, q);
        end
        enable = 0;
        if (q != i) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register q_o not %0d but %b", i, i, q);
        end
        #5 clk = 0;
        #5
        if (q != i) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register q_o not %0d but %b", i, i, q);
        end
    end

    for (i = 0; i<32'hFFFF0000; i = i+32'hF0000) begin
        d = i;
        enable = 1;
        #5 clk = 1;
        #5
        if (q != i) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register q_o not %0d but %b", i, i, q);
        end
        d = 0;
        if (q != i) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register q_o not %0d but %b", i, i, q);
        end
        enable = 0;
        if (q != i) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register q_o not %0d but %b", i, i, q);
        end
        #5 clk = 0;
        #5
        if (q != i) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register q_o not %0d but %b", i, i, q);
        end
    end

    //////////////////////
    // Final Results    //
    //////////////////////
    if (test_failed) begin
        $display("Some tests failed. Please check the waveform file 'tb_ir.vcd' for debugging.");
    end else begin
        $display("All tests completed successfully!");
    end
    $finish;
end

endmodule