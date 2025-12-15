`timescale 1ns / 1ps

module tb_cpu ();

//inputs
reg clk;
reg rst;
reg[31:0] rdata;
reg irq;

//outputs
wire[31:0] addr;
wire[31:0] wdata;
wire we;

cpu uut (
    .clk_i (clk),
    .rst_ni (rst),
    .rdata_i (rdata),
    .addr_o (addr),
    .wdata_o (wdata),
    .we_o (we),
    .irq_i(irq)
);

reg test_failed;

initial begin
    // Initialize test variables
    test_failed = 0;
    clk = 0;
    rst = 0;
    rdata = 0;

    // Generate waveform file
    $dumpfile("dump/tb_cpu.vcd");
    $dumpvars(0, tb_cpu);

    ///////////////////////////
    // Test Initialization   //
    ///////////////////////////
    #10 clk = 1;
    #10 rst = 1; clk = 0; // Reset / FETCH 1

    //////////////////////
    // ADDI Instruction //
    //////////////////////
    rdata = 32'b0000_0000_0011_00000_000_00001_001_0011; // ADDI: Write 3 to register 1
    #10 clk = 1; // FETCH2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0001_00001_001_00010_001_0011; // SLLI: Register 2 = Register 1 << 1
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd1] != 32'd3) begin
        test_failed = 1;
        $display("Test failed: ADDI - Register 1 not 3 but %h", uut.rf_inst.reg_array_r[5'd1]);
    end

    //////////////////////
    // SLLI Instruction //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0001_00001_101_00011_001_0011; // SRLI: Register 3 = Register 1 >> 1 (logical)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd2] != 32'd6) begin
        test_failed = 1;
        $display("Test failed: SLLI - Register 2 not 6 but %h", uut.rf_inst.reg_array_r[5'd2]);
    end

    //////////////////////
    // SRLI Instruction //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0100_0000_0001_00001_101_00100_001_0011; // SRAI: Register 4 = Register 1 >> 1 (arithmetic)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd3] != 32'd1) begin
        test_failed = 1;
        $display("Test failed: SRLI - Register 3 not 1 but %h", uut.rf_inst.reg_array_r[5'd3]);
    end

    //////////////////////
    // SRAI Instruction //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0011_00001_100_00101_001_0011; // XORI: Register 5 = Register 1 ^ 3
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd4] != 32'd1) begin
        test_failed = 1;
        $display("Test failed: SRAI - Register 4 not 1 but %h", uut.rf_inst.reg_array_r[5'd4]);
    end

    //////////////////////
    // XORI Instruction //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0011_00001_110_00110_001_0011; // ORI: Register 6 = Register 1 | 3
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd5] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: XORI - Register 5 not 0 but %h", uut.rf_inst.reg_array_r[5'd5]);
    end

    //////////////////////
    // ORI Instruction  //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0001_00001_111_00111_001_0011; // ANDI: Register 7 = Register 1 & 1
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd6] != 32'd3) begin
        test_failed = 1;
        $display("Test failed: ORI - Register 6 not 3 but %h", uut.rf_inst.reg_array_r[5'd6]);
    end

    //////////////////////
    // ANDI Instruction //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b1111_1111_1111_00001_010_01000_001_0011; // SLTI: Register 8 = (Register 1 < -1, signed)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd7] != 32'd1) begin
        test_failed = 1;
        $display("Test failed: ANDI - Register 7 not 1 but %h", uut.rf_inst.reg_array_r[5'd7]);
    end

    //////////////////////
    // SLTI Instruction //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0100_00001_010_01001_001_0011; // SLTI: Register 9 = (Register 1 < 4, signed)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd8] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: SLTI - Register 8 not 0 but %h", uut.rf_inst.reg_array_r[5'd8]);
    end

    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0010_00001_011_01010_001_0011; // SLTIU: Register 10 = (Register 1 < 2, unsigned)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd9] != 32'd1) begin
        test_failed = 1;
        $display("Test failed: SLTI - Register 9 not 1 but %h", uut.rf_inst.reg_array_r[5'd9]);
    end

    ///////////////////////
    // SLTIU Instruction //
    ///////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b1111_1111_1111_00001_011_01011_001_0011; // SLTIU: Register 11 = (Register 1 < 0xFFFF_FFFF, unsigned)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd10] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: SLTIU - Register 10 not 0 but %h", uut.rf_inst.reg_array_r[5'd10]);
    end

    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0010_00001_001_00010_011_0011; // SLL: Register 2 = Register 1 << Register 2
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd11] != 32'd1) begin
        test_failed = 1;
        $display("Test failed: SLTIU - Register 11 not 1 but %h", uut.rf_inst.reg_array_r[5'd11]);
    end

    ////////////////////////////////////////////
    // R-Type Instruction Tests Start Here   //
    ////////////////////////////////////////////

    //////////////////////
    // SLL Instruction  //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0001_00001_101_00011_011_0011; // SRL: Register 3 = Register 1 >> Register 1 (logical)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd2] != 32'hc0) begin
        test_failed = 1;
        $display("Test failed: SLL - Register 2 not c0 but %h", uut.rf_inst.reg_array_r[5'd2]);
    end

    //////////////////////
    // SRL Instruction  //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0100_0000_0001_00001_101_00100_011_0011; // SRA: Register 4 = Register 1 >> Register 1 (arithmetic)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd3] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: SRL - Register 3 not 0 but %h", uut.rf_inst.reg_array_r[5'd3]);
    end

    //////////////////////
    // SRA Instruction  //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0001_00001_000_00101_011_0011; // ADD: Register 5 = Register 1 + Register 1
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd4] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: SRA - Register 4 not 0 but %h", uut.rf_inst.reg_array_r[5'd4]);
    end

    //////////////////////
    // ADD Instruction  //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0100_0000_0001_00001_000_00110_011_0011; // SUB: Register 6 = Register 1 - Register 1
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd5] != 32'd6) begin
        test_failed = 1;
        $display("Test failed: ADD - Register 5 not 6 but %h", uut.rf_inst.reg_array_r[5'd5]);
    end

    //////////////////////
    // SUB Instruction  //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0011_00001_100_00111_011_0011; // XOR: Register 7 = Register 1 ^ Register 3
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd6] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: SUB - Register 6 not 0 but %h", uut.rf_inst.reg_array_r[5'd6]);
    end

    //////////////////////
    // XOR Instruction  //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0011_00001_010_01000_011_0011; // SLT: Register 8 = Register 1 < Register 3 (signed)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd7] != 32'd3) begin
        test_failed = 1;
        $display("Test failed: XOR - Register 7 not 3 but %h", uut.rf_inst.reg_array_r[5'd7]);
    end

    //////////////////////
    // SLT Instruction  //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0011_00001_110_00101_011_0011; // OR: Register 5 = Register 1 | Register 3
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd8] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: SLT - Register 8 not 0 but %h", uut.rf_inst.reg_array_r[5'd8]);
    end

    //////////////////////
    // OR Instruction   //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0011_00001_111_00110_011_0011; // AND: Register 6 = Register 1 & Register 3
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd5] != 32'd3) begin
        test_failed = 1;
        $display("Test failed: OR - Register 5 not 3 but %h", uut.rf_inst.reg_array_r[5'd5]);
    end

    //////////////////////
    // AND Instruction  //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0001_00001_011_00111_011_0011; // SLTU: Register 7 = (Register 1 < Register 1, unsigned)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd6] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: AND - Register 6 not 0 but %h", uut.rf_inst.reg_array_r[5'd6]);
    end

    //////////////////////
    // SLTU Instruction //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0000_0000_0000_00001_011_01000_011_0011; // SLTU: Register 8 = (Register 1 < 0, unsigned)
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd7] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: SLTU - Register 7 not 0 but %h", uut.rf_inst.reg_array_r[5'd7]);
    end

    // Testing SLTU with different values
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0001_1100_1010_0011_0100_00010_011_0111; // LUI : Register 2 = 0x1CA34
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd8] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: SLTU - Register 8 not 0 but %h", uut.rf_inst.reg_array_r[5'd8]);
    end

    ////////////////////////////////////////////
    // U-Type Instruction Tests Start Here   //
    ////////////////////////////////////////////

    //////////////////////
    // LUI Instruction //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    rdata = 32'b0100_1010_0000_00101_010_00010_000_0011; // LOAD r2 -> r5 + 4a0
    #10 clk = 1; // FETCH NEXT
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd2] != 32'h1ca34000) begin
        test_failed = 1;
        $display("Test failed: LUI - Register 2 not 1ca3400 but %h", uut.rf_inst.reg_array_r[5'd7]);
    end

    ////////////////////////////////////////////
    // LOAD-Type Instruction Tests Start Here   //
    ////////////////////////////////////////////

    //////////////////////
    // LW Instruction //
    //////////////////////
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // LOAD1
    #10 clk = 0;
    if(addr != 32'b0000_0000_0000_0000_0000_0100_1010_0011) begin
        test_failed = 1;
        $display("Test failed: LOAD - addr not 0000_0000_0000_0000_0000_0100_1010_0011 but %h", addr);
    end
    #10 clk = 1; // LOAD2
    rdata = addr;
    #10 clk = 0;
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd2] != 32'b0000_0000_0000_0000_0000_0100_1010_0011) begin
        test_failed = 1;
        $display("Test failed: LOAD - Register 2 not 0000_0000_0000_0000_0000_0100_1010_0011 but %h", uut.rf_inst.reg_array_r[5'd2]);
    end

    ////////////////////////////////////////////
    // S-Type Instruction Tests Start Here   //
    ////////////////////////////////////////////

    //////////////////////
    // SW Instruction //
    //////////////////////
    rdata = 32'b1110_010_00010_01011_010_0_0001_010_0011;
    #10 clk = 1; // Fetch 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    if (we != 1'b1) begin
        test_failed = 1;
        $display("Test failed: SW - we not 1 but %h", we);
    end
    if (addr != 32'b1111_1111_1111_1111_1111_1110_0100_0010) begin
        test_failed = 1;
        $display("Test failed: SW - addr not 1111_1111_1111_1111_1111_1110_0100_0010 but %h", addr);
    end
    if (wdata != 32'b0000_0000_0000_0000_0000_0100_1010_0011) begin
        test_failed = 1;
        $display("Test failed: SW - wdata not 0000_0000_0000_0000_0000_0100_1010_0011 but %h", wdata);
    end
    #10 clk = 1; // FETCH 1
    #10 clk = 0;

    ///////////////////////////////////////////
    // B-Type Instruction Tests Start Here   //
    ///////////////////////////////////////////

    /////////////////////
    // BEQ Instruction //
    /////////////////////
    rdata = 32'b0_0000_01_01000_00111_000_0001_0_110_0011; //BEQ : r7 == r8 -> pc = pc + imm
    #10 clk = 1; // Fetch 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    if (uut.pc_en_w != 1'b1) begin
        test_failed = 1;
        $display("Test failed: BEQ - pc_en not 1 but %h", uut.pc_en_w);
    end
    if (uut.pc_sel_pc_base_w != 1'b1) begin
        test_failed = 1;
        $display("Test failed: BEQ - pc_sel_base not 1 but %h", uut.pc_sel_pc_base_w);
    end
    if (uut.pc_add_imm_w != 1'b1) begin
        test_failed = 1;
        $display("Test failed: BEQ - pc_add_imm not 1 but %h", uut.pc_add_imm_w);
    end
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (addr != 32'h80000084) begin
        test_failed = 1;
        $display("Test failed: BEQ - addr not 80000084 but %h", addr);
    end

    //////////////////////
    // BNE Instruction  //
    //////////////////////
    rdata = 32'b0_0000_00_00001_00001_001_0000_1_110_0011; // BNE: Branch if reg1 != reg1 (should not branch)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (addr != 32'h80000088) begin
        test_failed = 1;
        $display("Test failed: BNE - addr not 80000088 but %h", addr);
    end

    //////////////////////
    // BLT Instruction  //
    //////////////////////
    rdata = 32'b0_0000_00_00010_00001_100_0000_1_110_0011; // BLT: Branch if reg1 < reg2 (should branch)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (addr != 32'h80000888) begin
        test_failed = 1;
        $display("Test failed: BLT - addr not 80000888 but %h", addr);
    end

    //////////////////////
    // BGE Instruction  //
    //////////////////////
    rdata = 32'b0_0000_00_00001_00001_101_0000_1_110_0011; // BGE: Branch if reg1 >= reg1 (should branch)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (addr != 32'h80001088) begin
        test_failed = 1;
        $display("Test failed: BGE - addr not 80001088 but %h", addr);
    end

    //////////////////////
    // BLTU Instruction //
    //////////////////////
    rdata = 32'b0_0000_00_00001_00010_110_0000_1_110_0011; // BLTU: Branch if reg2 < reg1 (unsigned, should not branch)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (addr != 32'h8000108C) begin
        test_failed = 1;
        $display("Test failed: BLTU - addr not 8000108C but %h", addr);
    end

    //////////////////////
    // BGEU Instruction //
    //////////////////////
    rdata = 32'b0_1000_00_00001_00001_111_0000_0_110_0011; // BGEU: Branch if reg1 >= reg1 (unsigned, should branch)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (addr != 32'h8000148C) begin
        test_failed = 1;
        $display("Test failed: BGEU - addr not 8000148C but %h", addr);
    end

    ///////////////////////////////////////////
    // J-Type Instruction Tests Start Here   //
    ///////////////////////////////////////////

    /////////////////////
    // JAL Instruction //
    /////////////////////
    rdata = 32'b0_000_0000_000_0_0000_0001_00011_110_1111; // JAL: jump and saved the next pc in r3
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd3] != 32'h80001490) begin
        test_failed = 1;
        $display("Test failed: JAL - Register 3 not 80001490 (pc + 4) but %h", uut.rf_inst.reg_array_r[5'd3]);
    end
    if (addr != 32'h8000248C) begin
        test_failed = 1;
        $display("Test failed: JAL - addr not 8000248C (pc + imm) but %h", addr);
    end

    ///////////////////////////////////////////
    // JALR-Type Instruction Tests Start Here   //
    ///////////////////////////////////////////

    /////////////////////
    // JALR Instruction //
    /////////////////////
    rdata = 32'b0001_0000_0010_00101_000_00011_110_0111; // JALR: jump and saved the next pc in r3 + r5 (3) + imm
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (uut.rf_inst.reg_array_r[5'd3] != 32'h80002490) begin
        test_failed = 1;
        $display("Test failed: JALR - Register 3 not 80002490 (pc + 4) but %h", uut.rf_inst.reg_array_r[5'd3]);
    end
    if (addr != 32'h00000104) begin
        test_failed = 1;
        $display("Test failed: JALR - addr not 00000104 (r5 + imm) but %h", addr);
    end

    ///////////////////////////////////////////
    // BREAK-Type Instruction Tests Start Here   //
    ///////////////////////////////////////////

    /////////////////////
    // BREAK Instruction //
    /////////////////////
    rdata = 32'b0000_0000_0001_00101_000_00011_111_0011;
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // EXECUTE
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.BREAK) begin
        test_failed = 1;
        $display("Test failed: BREAK - Not in break but %h", uut.controller_inst.state_r);
    end
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.BREAK) begin
        test_failed = 1;
        $display("Test failed: BREAK - Not in break but %h", uut.controller_inst.state_r);
    end

    /////////////////////
    // CSR Instructions //
    /////////////////////

    rst = 0;
    #10 clk = 1; // Reset
    #10 clk = 0;
    rst = 1;
    rdata = 32'b0011_0100_0001_00101_001_00011_111_0011; //csrrw of mepc (r3 <- mepc <- r5(3))
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.FETCH2) begin
        test_failed = 1;
        $display("Test failed: CSR/RESET - Not in fetch1 but %h", uut.controller_inst.state_r);
    end
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // CSR
    #10 clk = 0;
    if(uut.controller_inst.state_r != uut.controller_inst.CSR) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in CSR but %h", uut.controller_inst.state_r);
    end
    if(uut.sel_csr_w != 1) begin
        test_failed = 1;
        $display("Test failed: CSR - sel csr to 0");
    end
    if(uut.rf_we_w != 1) begin
        test_failed = 1;
        $display("Test failed: CSR - rf we to 0");
    end
    if(uut.csr_we_w != 1) begin
        test_failed = 1;
        $display("Test failed: CSR - csr write to 0");
    end
    if(uut.csr_set_w != 0) begin
        test_failed = 1;
        $display("Test failed: CSR - csr set to 1");
    end
    if(uut.csr_clear_w != 0) begin
        test_failed = 1;
        $display("Test failed: CSR - csr clear to 1");
    end
    if(uut.sel_imm_w != 0) begin
        test_failed = 1;
        $display("Test failed: CSR - sel imm to 1");
    end
    if(uut.imm_w != 0) begin
        test_failed = 1;
        $display("Test failed: CSR - imm not to 0");
    end
    // r2 = 0000_0000_0000_0000_0000_0100_1010_0011
    rdata = 32'b0011_0100_0001_01011_010_00011_111_0011; //csrrs of mepc (r3 <- mepc <- r11(1))
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.FETCH2) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in fetch2 but %h", uut.controller_inst.state_r);
    end
    if (uut.rf_inst.reg_array_r[5'd3] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: csr - Register 3 not 0 (mepc) but %h", uut.rf_inst.reg_array_r[5'd3]);
    end
    if (uut.csr_rdata_w != 32'd3) begin
        test_failed = 1;
        $display("Test failed: csr - rdata (mepc) not 3  but %h", uut.csr_rdata_w);
    end
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // CSR
    #10 clk = 0;
    rdata = 32'b0011_0100_0001_01011_011_00100_111_0011; //csrrc of mepc (r4 <- mepc <- r11(1))
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.FETCH2) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in fetch2 but %h", uut.controller_inst.state_r);
    end
    if (uut.rf_inst.reg_array_r[5'd3] != 32'd3) begin
        test_failed = 1;
        $display("Test failed: csr - Register 3 not value (mepc) but %h", uut.rf_inst.reg_array_r[5'd3]);
    end
    if (uut.csr_rdata_w != 32'd3) begin
        test_failed = 1;
        $display("Test failed: csr - rdata (mepc) not 1 | 3 = 3  but %h", uut.csr_rdata_w);
    end
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // CSR
    #10 clk = 0;
    rdata = 32'b0011_0000_0101_11001_101_00100_111_0011; //csrrwi of mtvec (r4 <- mtvec <- 11001)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.FETCH2) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in fetch2 but %h", uut.controller_inst.state_r);
    end
    if (uut.rf_inst.reg_array_r[5'd4] != 32'd3) begin
        test_failed = 1;
        $display("Test failed: csr - Register 4 not value (mepc) but %h", uut.rf_inst.reg_array_r[5'd3]);
    end
    if (uut.csr_rdata_w != 32'd2) begin
        test_failed = 1;
        $display("Test failed: csr - rdata (mepc) not 2  but %h", uut.csr_rdata_w);
    end
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // CSR
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.CSR) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in CSR but %h", uut.controller_inst.state_r);
    end
    rdata = 32'b0011_0000_0101_00010_110_00100_111_0011; //csrsi of mtvec (r4 <- mtvec <- 11011)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.FETCH2) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in fetch2 but %h", uut.controller_inst.state_r);
    end
    if (uut.rf_inst.reg_array_r[5'd4] != 32'd0) begin
        test_failed = 1;
        $display("Test failed: 33 csr - Register 4 not value (mtvec) but %h", uut.rf_inst.reg_array_r[5'd4]);
    end
    if (uut.csr_rdata_w != 32'h0000_0019) begin
        test_failed = 1;
        $display("Test failed: csr - rdata (mtvec) not 0x19 but %h", uut.csr_rdata_w);
    end
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // CSR
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.CSR) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in CSR but %h", uut.controller_inst.state_r);
    end
    rdata = 32'b0011_0000_0101_11100_111_00100_111_0011; //csrrci of mtvec (r4 <- mtvec <- 00011)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.FETCH2) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in fetch2 but %h", uut.controller_inst.state_r);
    end
    if (uut.rf_inst.reg_array_r[5'd4] != 32'h19) begin
        test_failed = 1;
        $display("Test failed: csr - Register 4 not value (mtvec) but %h", uut.rf_inst.reg_array_r[5'd3]);
    end
    if (uut.csr_rdata_w != 32'h0000_001B) begin
        test_failed = 1;
        $display("Test failed: csr - rdata (mtvec) not 0x1B but %h", uut.csr_rdata_w);
    end
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // CSR
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.CSR) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in CSR but %h", uut.controller_inst.state_r);
    end
    rdata = 32'b0011_0000_0000_01100_110_00000_111_0011; //csrrsi of mstatus (x0 <- mstatus <- 01000)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.FETCH2) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in fetch2 but %h", uut.controller_inst.state_r);
    end
    if (uut.rf_inst.reg_array_r[5'd4] != 32'h1B) begin
        test_failed = 1;
        $display("Test failed: csr - Register 4 not value (mtvec) but %h", uut.rf_inst.reg_array_r[5'd3]);
    end
    if (uut.csr_rdata_w != 32'h3) begin
        test_failed = 1;
        $display("Test failed: csr - rdata (mtvec) not 0x3 but %h", uut.csr_rdata_w);
    end
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // CSR
    #10 clk = 0;
    rdata = 32'b1000_0000_0000_00000_000_00001_001_0011; // ADDI: Write 800 to register 1
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // I type
    #10 clk = 0;
    rdata = 32'b0011_0000_0100_00001_010_00000_111_0011; //csrrs of mie (x0 <- mie <- r1)
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // CSR
    #10 clk = 0;
    rdata = 32'b1000_0000_0000_00000_000_00001_001_0011; // Rnd instr.
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    irq = 1;
    #10 clk = 1; // I type
    #10 clk = 0;
    if (!uut.ipending_w) begin
        test_failed = 1;
        $display("%h", uut.csr_inst.mstatus_r);
        $display("%h", uut.csr_inst.mie_r);
        $display("Test failed: csr - ipending off");
    end
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    if (!uut.csr_interrupt_w) begin
        test_failed = 1;
        $display("Test failed: csr - csr interrupt off");
    end
    if (!uut.pc_sel_mtvec_w) begin
        test_failed = 1;
        $display("Test failed: csr - pc sel mtvec off");
    end
    if (!uut.pc_en_w) begin
        test_failed = 1;
        $display("Test failed: csr - pc en off");
    end
    //$display("%h", addr);
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.FETCH1) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in FETCH1 but %h", uut.controller_inst.state_r);
    end
    if (uut.ipending_w) begin
        test_failed = 1;
        $display("%h", uut.csr_inst.mstatus_r);
        $display("%h", uut.csr_inst.mie_r);
        $display("Test failed: csr - ipending on");
    end
    if (addr != 32'd0) begin
        test_failed = 1;
        $display("Test failed: CSR - addr not mvec(3) masked but %h", addr);
        $display("%h", uut.mtvec_w);
    end
    if (uut.mepc_w != 32'h80000028) begin
        test_failed = 1;
        $display("Test failed: CSR - addr not mvec(3) but %h", addr);
        $display("%h", uut.mtvec_w);
    end
    irq = 0;
    rdata = 32'b0011_0000_0010_00000_000_00000_111_0011; //mret
    #10 clk = 1; // FETCH 2
    #10 clk = 0;
    #10 clk = 1; // DECODE
    #10 clk = 0;
    #10 clk = 1; // INTERRUPT RETURN
    #10 clk = 0;
    if (uut.controller_inst.state_r != uut.controller_inst.INTERRUPT_RETURN) begin
        test_failed = 1;
        $display("Test failed: CSR - Not in INT RETURN but %h", uut.controller_inst.state_r);
    end
    if (!uut.csr_mret_w) begin
        test_failed = 1;
        $display("Test failed: CSR - mret off");
    end
    if (!uut.pc_sel_mepc_w) begin
        test_failed = 1;
        $display("Test failed: CSR - sel mepc off");
    end
    if (!uut.pc_en_w) begin
        test_failed = 1;
        $display("Test failed: CSR - pc en off");
    end
    #10 clk = 1; // FETCH 1
    #10 clk = 0;
    if (addr != 32'h80000028) begin
        test_failed = 1;
        $display("Test failed: CSR - addr not mepc but %h", addr);
        $display("%h", uut.mepc_w);
    end

    //////////////////////
    // Final Results    //
    //////////////////////
    if (test_failed) begin
        $display("Some tests failed. Please check the waveform file 'tb_cpu.vcd' for debugging.");
    end else begin
        $display("All tests completed successfully!");
    end

    // Finish simulation
    $finish;
end

endmodule