`timescale 1ns / 1ps

module tb_mux2x32 ();

    integer i;

    //inputs
    reg [31:0] a, b;
    reg sel;

    //outputs
    wire [31:0] o;

    
    mux2x32 uut (
        .a_i  (a),
        .b_i  (b),
        .sel_i (sel),
        .o_o  (o)
    );

    reg test_failed;

    initial begin
        a = 0;
        b = 0;
        sel = 0;
        // Generate waveform file
        $dumpfile("dump/tb_mux2x32.vcd");
        $dumpvars(0, tb_mux2x32);


    for (i = 1; i<32'hFFFF; i = i+1) begin
        a = i;
        b = i <<<16;
        sel = 0;
        #10
        if (o != a) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register o_o not %b but %b", i, a, o);
        end
        sel = 1;
        #10
        if (o != b) begin
            test_failed = 1;
            $display("Test Loop %0d failed: Register o_o not %0d but %b", i, a, o);
        end
    end





    //////////////////////
    // Final Results    //
    //////////////////////
    if (test_failed) begin
        $display("Some tests failed. Please check the waveform file 'tb_mux2x32.vcd' for debugging.");
    end else begin
        $display("All tests completed successfully!");
    end
    $finish;

    end
endmodule
