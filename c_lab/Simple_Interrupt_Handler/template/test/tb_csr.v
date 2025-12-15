
`timescale 1ns / 1ps

module tb_csr();

// Inputs
reg clk;
reg rst_n;
reg [11:0] addr;
reg [31:0] wdata;
reg write;
reg set;
reg clear;
reg irq;
reg [31:0] pc;
reg interrupt;
reg mret;

// Outputs
wire [31:0] rdata;
wire [31:0] mtvec;
wire [31:0] mepc;
wire ipending;

// Instantiate the Unit Under Test (UUT)
csr uut (
    .clk_i(clk),
    .rst_ni(rst_n),
    .addr_i(addr),
    .wdata_i(wdata),
    .write_i(write),
    .set_i(set),
    .clear_i(clear),
    .irq_i(irq),
    .pc_i(pc),
    .interrupt_i(interrupt),
    .mret_i(mret),
    .rdata_o(rdata),
    .mtvec_o(mtvec),
    .mepc_o(mepc),
    .ipending_o(ipending)
);

reg test_failed;

initial begin
    // Initialize test variables
    test_failed = 0;
    clk = 0;
    rst_n = 0;
    addr = 0;
    wdata = 0;
    write = 0;
    set = 0;
    clear = 0;
    irq = 0;
    pc = 0;
    interrupt = 0;
    mret = 0;

    // Generate waveform file
    $dumpfile("dump/tb_csr_controller.vcd");
    $dumpvars(0, tb_csr_controller);

    // Reset sequence
    #10;
    rst_n = 1;
    #10;
    clk = 1;#10;
    clk = 0; 
    rst_n = 0;
    addr = 12'h300;
    #10; clk = 1;
    #10; clk = 0;
    if (rdata != 32'h00001800) begin
        $display("Test failed: mstatus register reset failed. mstatus = %h", rdata);
        test_failed = 1;
    end
    rst_n = 1;
    // Test 1: Write to mtvec and verify output
    addr = 12'h305; // mtvec address
    wdata = 32'h80012000; // Example trap handler base address
    write = 1;
    #10;
    clk = 1; #10; clk = 0;
    write = 0;
    if (mtvec !== 32'h80012000) begin
        $display("Test failed: mtvec register write failed. mtvec = %h", mtvec);
        test_failed = 1;
    end

    // Test 2: Interrupt handling
    irq = 1;
    #10;
    clk = 1; #10; clk = 0;
    if (ipending !== 0) begin
        $display("Test failed: 1 Interrupt request worked instead of failed. ipending = %b",ipending);
        test_failed = 1;
    end

    write = 1;
    addr = 12'h304;
    wdata = 32'hFFFF_FFFF;
    #10;
    clk = 1; #10; clk = 0;
    if (ipending !== 0) begin
        $display("Test failed: 2 Interrupt request worked instead of failed. ipending = %b",ipending);
        test_failed = 1;
    end
    if (rdata !== 32'h0000_0800) begin
        $display("Test failed: mie not at the good value. mie = %h",rdata);
        test_failed = 1;
    end

    addr = 12'h300;
    wdata = 32'hFFFF_FF0F;
    #10;
    clk = 1; #10; clk = 0;
    if (ipending !== 0) begin
        $display("Test failed: 3 Interrupt request worked instead of failed. ipending = %b",ipending);
        test_failed = 1;
    end
    if (rdata !== 32'h0000_1808) begin
        $display("Test failed: mstatus not at the good value. mstatus = %h",rdata);
        test_failed = 1;
    end

    #10;clk = 1; #10; clk = 0;
    if (ipending !== 1) begin
        $display("Test failed: Interrupt request failed. ipending = %b",ipending);
        test_failed = 1;
    end

    irq = 0;
    #10;
    clk = 1; #10; clk = 0;
    if (ipending !== 0) begin
        $display("Test failed: Interrupt stop request failed. ipending = %b",ipending);
        test_failed = 1;
    end

    interrupt = 1;
    pc = 32'h12345678;
    #10;
    clk = 1; #10; clk = 0;
    if (mepc != 32'h12345678) begin
        $display("Test failed: Interrupt stop request failed. ipending = %b",ipending);
        test_failed = 1;
    end
    addr = 12'h342;
    #10;
    if (rdata != 32'h80000800) begin
        $display("Test failed: mcause interrupt failed. mcause = %h",rdata);
        test_failed = 1;
    end
    addr = 12'h300;
    #10;
    if (rdata != 32'h00001880) begin
        $display("Test failed: mstatus interrupt failed. mstatus = %h",rdata);
        test_failed = 1;
    end

    // Test 3: Return from interrupt using mret
    interrupt = 0;
    mret = 1;
    #10;
    clk = 1; #10; clk = 0;
    mret = 0;
    if (ipending !== 0) begin
        $display("Test failed: mret failed to clear interrupt pending state. ipending = %b", ipending);
        test_failed = 1;
    end
    if (rdata != 32'h0000_1888) begin
        $display("Test failed: mstatus mret failed. mstatus = %h",rdata);
        test_failed = 1;
    end

    // Test: Write, set, and clear for each CSR register

    // Test mstatus (0x300)
    addr = 12'h300; // mstatus
    wdata = 32'h00001080; // Test value
    write = 1;
    #10 clk = 1; #10 clk = 0; write = 0;
    if (rdata !== 32'h00001080) begin
        $display("Test failed: Write to mstatus, rdata = %h", rdata);
        test_failed = 1;
    end
    wdata = 32'h00000F01;
    set = 1;
    #10 clk = 1; #10 clk = 0; set = 0;
    if (rdata !== 32'h00001880) begin
        $display("Test failed: Set operation on mstatus, rdata = %h", rdata);
        test_failed = 1;
    end
    wdata = 32'h00000080;
    clear = 1;
    #10 clk = 1; #10 clk = 0; clear = 0;
    if (rdata !== 32'h00001800) begin
        $display("Test failed: Clear operation on mstatus, rdata = %h", rdata);
        test_failed = 1;
    end

    // Test mie (0x304)
    addr = 12'h304; // mie
    wdata = 32'h05600800; // Test value
    write = 1;
    #10 clk = 1; #10 clk = 0; write = 0;
    if (rdata !== 32'h00000800) begin
        $display("Test failed: Write to mie, rdata = %h", rdata);
        test_failed = 1;
    end
    wdata = 32'h00000000; // Test value
    write = 1;
    #10 clk = 1; #10 clk = 0; write = 0;
    if (rdata !== 32'h00000000) begin
        $display("Test failed: Write to mie, rdata = %h", rdata);
        test_failed = 1;
    end
    wdata = 32'h00208800;
    set = 1;
    #10 clk = 1; #10 clk = 0; set = 0;
    if (rdata !== 32'h00000800) begin
        $display("Test failed: Set operation on mie, rdata = %h", rdata);
        test_failed = 1;
    end
    clear = 1;
    #10 clk = 1; #10 clk = 0; clear = 0;
    if (rdata !== 32'h00000000) begin
        $display("Test failed: Clear operation on mie, rdata = %h", rdata);
        test_failed = 1;
    end

    // Test mtvec (0x305)
    addr = 12'h305; // mtvec
    wdata = 32'h80056700; // Test value
    write = 1;
    #10 clk = 1; #10 clk = 0; write = 0;
    if (mtvec !== 32'h80056700) begin
        $display("Test failed: Write to mtvec, mtvec = %h", mtvec);
        test_failed = 1;
    end
    wdata = 32'h00000010;
    set = 1;
    #10 clk = 1; #10 clk = 0; set = 0;
    if (mtvec !== 32'h80056710) begin
        $display("Test failed: Set operation on mtvec, mtvec = %h", mtvec);
        test_failed = 1;
    end
    wdata = 32'h00000010;
    clear = 1;
    #10 clk = 1; #10 clk = 0; clear = 0;
    if (mtvec !== 32'h80056700) begin
        $display("Test failed: Clear operation on mtvec, mtvec = %h", mtvec);
        test_failed = 1;
    end

    // Test mepc (0x341)
    addr = 12'h341; // mepc
    wdata = 32'h10000340; // Test value
    write = 1;
    #10 clk = 1; #10 clk = 0; write = 0;
    if (mepc !== 32'h10000340) begin
        $display("Test failed: Write to mepc, mepc = %h", mepc);
        test_failed = 1;
    end
    wdata = 32'h00100001;
    set = 1;
    #10 clk = 1; #10 clk = 0; set = 0;
    if (mepc !== 32'h10100341) begin
        $display("Test failed: Set operation on mepc, mepc = %h", mepc);
        test_failed = 1;
    end
    wdata = 32'h00100041;
    clear = 1;
    #10 clk = 1; #10 clk = 0; clear = 0;
    if (mepc !== 32'h10000300) begin
        $display("Test failed: Clear operation on mepc, mepc = %h", mepc);
        test_failed = 1;
    end

    // Test mcause (0x342)
    addr = 12'h342; // mcause address

    // Write operation
    wdata = 32'h00000EAB; // Test value: Interrupt (bit 31 set) and cause 0xB
    write = 1;
    #10 clk = 1; #10 clk = 0; write = 0;
    if (rdata !== 32'h00000800) begin
        $display("Test failed: Write to mcause, rdata = %h", rdata);
        test_failed = 1;
    end

    // Set operation
    wdata = 32'hC1000001; // Set bit 0
    set = 1;
    #10 clk = 1; #10 clk = 0; set = 0;
    if (rdata !== 32'h80000800) begin
        $display("Test failed: Set operation on mcause, rdata = %h", rdata);
        test_failed = 1;
    end

    // Clear operation
    wdata = 32'hA0000701; // Clear bit 0
    clear = 1;
    #10 clk = 1; #10 clk = 0; clear = 0;
    if (rdata !== 32'h00000800) begin
        $display("Test failed: Clear operation on mcause, rdata = %h", rdata);
        test_failed = 1;
    end

    // Test mip (0x344)
    addr = 12'h344; // mip address

    // Write operation
    wdata = 32'h00400D01; // Test value: Set MBIP (bit 0)
    write = 1;
    #10 clk = 1; #10 clk = 0; write = 0;
    if (rdata !== 32'h00000800) begin
        $display("Test failed: Write to mip, rdata = %h", rdata);
        test_failed = 1;
    end
    wdata = 32'h00400701; // Test value: Set MBIP (bit 0)
    write = 1;
    #10 clk = 1; #10 clk = 0; write = 0;
    if (rdata !== 32'h00000000) begin
        $display("Test failed: Write to mip, rdata = %h", rdata);
        test_failed = 1;
    end

    // Set operation
    wdata = 32'h0300AF02; // Set bit 1
    set = 1;
    #10 clk = 1; #10 clk = 0; set = 0;
    if (rdata !== 32'h00000800) begin
        $display("Test failed: Set operation on mip, rdata = %h", rdata);
        test_failed = 1;
    end

    // Clear operation
    wdata = 32'hF0000F01; // Clear bit 0
    clear = 1;
    #10 clk = 1; #10 clk = 0; clear = 0;
    if (rdata !== 32'h00000000) begin
        $display("Test failed: Clear operation on mip, rdata = %h", rdata);
        test_failed = 1;
    end

    if (test_failed) $display("One or more tests failed.");
    else $display("All tests passed.");

    $finish;
end
endmodule