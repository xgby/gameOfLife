`timescale 1ns / 1ps

module tb_shift_unit ();
    // Inputs
    reg [31:0] a_i, b_i;
    reg [2:0]  op_i;
    reg        arithmetic_i;

    // Outputs
    wire [31:0] r_o;

    // Instantiate the Unit Under Test (UUT)
    shift_unit uut (
        .a_i  (a_i),
        .b_i  (b_i),
        .op_i (op_i),
        .arithmetic_i (arithmetic_i),
        .r_o  (r_o)
    );

    // Operation codes (matching the logic_unit module)
    localparam SLL = 3'b001;
    localparam SRL  = 3'b101;
    localparam SRA = 3'b101;

    initial begin
        // Generate waveform file
        $dumpfile("dump/shift_unit.vcd");
        $dumpvars(0, shift_unit);

    // Test SLL
        // 0<<0=0
        op_i = SLL;
        a_i = 32'h00000000;
        b_i = 32'h00000000;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h00000000) begin
            $display("PASSED SLL, 0<<0=0");
        end else begin
            $display("--------------------------------Error: 0<<0=0 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // 0<<F=0
        op_i = SLL;
        a_i = 32'h00000000;
        b_i = 32'h0000000F;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h00000000) begin
            $display("PASSED SLL, 0<<F=0");
        end else begin
            $display("--------------------------------Error: 0<<F=0 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // 1<<4=10
        op_i = SLL;
        a_i = 32'h00000001;
        b_i = 32'h00000004;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h00000010) begin
            $display("PASSED SLL, 1<<4=10");
        end else begin
            $display("--------------------------------Error: 1<<4=10 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // 11100001<<4=11000010
        op_i = SLL;
        a_i = 32'h11100001;
        b_i = 32'h00000004;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h11000010) begin
            $display("PASSED SLL, 11100001<<4=11000010");
        end else begin
            $display("--------------------------------Error: 11100001<<4=11000010 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // 11100001<<0=11100001
        op_i = SLL;
        a_i = 32'h11100001;
        b_i = 32'h00000000;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h11100001) begin
            $display("PASSED SLL, 11100001<<0=11100001");
        end else begin
            $display("--------------------------------Error: 11100001<<0=11100001 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end

    // SRL
        // 0>>0=0
        op_i = SRL;
        a_i = 32'h00000000;
        b_i = 32'h00000000;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h00000000) begin
            $display("PASSED SRL, 0>>0=0");
        end else begin
            $display("--------------------------------Error: 0>>0=0 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // 0>>1=0
        op_i = SRL;
        a_i = 32'h00000000;
        b_i = 32'h00000001;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h00000000) begin
            $display("PASSED SRL, 0>>1=0");
        end else begin
            $display("--------------------------------Error: 0>>1=0 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // 10>>0=10
        op_i = SRL;
        a_i = 32'h00000010;
        b_i = 32'h00000000;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h00000010) begin
            $display("PASSED SRL, 10>>0=10");
        end else begin
            $display("--------------------------------Error: 10>>0=10 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // 10>>1=1
        op_i = SRL;
        a_i = 32'h00000010;
        b_i = 32'h00000004;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h00000001) begin
            $display("PASSED SRL, 10>>4=1");
        end else begin
            $display("--------------------------------Error: 10>>4=1 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // 1>>F=0
        op_i = SRL;
        a_i = 32'h00000001;
        b_i = 32'h0000000F;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h00000000) begin
            $display("PASSED SRL, 1>>F=0");
        end else begin
            $display("--------------------------------Error: 1>>F=0 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // F1000001>>4=01100000
        op_i = SRL;
        a_i = 32'hF1000001;
        b_i = 32'h00000004;
        arithmetic_i = 0;
        #20;  // wait for circuit to settle
        if (r_o == 32'h0F100000) begin
            $display("PASSED SRL, F1000001>>4=01100000");
        end else begin
            $display("--------------------------------Error: F1000001>>4=01100000 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end

    // SRA
        // 1>>1=0
        op_i = SRA;
        a_i = 32'h00000001;
        b_i = 32'h00000001;
        arithmetic_i = 1;
        #20;  // wait for circuit to settle
        if (r_o == 32'h00000000) begin
            $display("PASSED SRA, 1>>1=0");
        end else begin
            $display("--------------------------------Error: 1>>1=0 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end
        // F0000001>>4=FF000000
        op_i = SRA;
        a_i = 32'hF0000001;
        b_i = 32'h00000004;
        arithmetic_i = 1;
        #20;  // wait for circuit to settle
        if (r_o == 32'hFF000000) begin
            $display("PASSED SRA, F0000001>>4=FF000000");
        end else begin
            $display("--------------------------------Error: F0000001>>4=FF000000 failed");
            $display("--------------------------------r_o     got: %h", r_o);
        end


        // Finish simulation
        $finish;
    end
endmodule