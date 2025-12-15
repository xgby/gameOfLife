
module csr_tb;


reg        clk_i;
reg        rst_ni;
reg [11:0] addr_i;
reg [31:0] wdata_i;
reg        irq_i;
reg [31:0] pc_i;
reg        write_i;
reg        set_i;
reg        clear_i;
reg        interrupt_i;
reg        mret_i;
wire [31:0] rdata_o;
wire [31:0] mtvec_o;
wire [31:0] mepc_o;
wire        ipending_o;

// Instantiate the DUT (Device Under Test)
csr uut (
    .clk_i(clk_i),
    .rst_ni(rst_ni),
    .addr_i(addr_i),
    .wdata_i(wdata_i),
    .irq_i(irq_i),
    .pc_i(pc_i),
    .write_i(write_i),
    .set_i(set_i),
    .clear_i(clear_i),
    .interrupt_i(interrupt_i),
    .mret_i(mret_i),
    .rdata_o(rdata_o),
    .mtvec_o(mtvec_o),
    .mepc_o(mepc_o),
    .ipending_o(ipending_o)
);

// Clock generation
initial clk_i = 0;
always #5 clk_i = ~clk_i; // 100 MHz clock

// Testbench tasks
task reset_dut;
    begin
        rst_ni = 0;
        #20;
        rst_ni = 1;
    end
endtask



task write(input [11:0] address, input [31:0] data);
    begin
        addr_i = address;
        wdata_i = data;
        write_i = 1;
        #10;
        write_i = 0;
    end
endtask

task set(input [11:0] address, input [31:0] data);
    begin
        addr_i = address;
        wdata_i = data;
        set_i = 1;
        #10;
        set_i = 0;
    end
endtask

task clear(input [11:0] address, input [31:0] data);
    begin
        addr_i = address;
        wdata_i = data;
        clear_i = 1;
        #10;
        clear_i = 0;
    end
endtask


task read(input [11:0] address);
    begin
        addr_i = address;
    end
endtask



initial begin
    $dumpfile("dump/tb_csr.vcd");
    $dumpvars(0,csr_tb);
    // Initialize inputs
    addr_i = 0;
    wdata_i = 0;
    irq_i = 0;
    pc_i = 0;
    write_i = 0;
    set_i = 0;
    clear_i = 0;
    interrupt_i = 0;
    mret_i = 0;

    // Reset DUT
    reset_dut();

    //TEST MSTATUS
    write(12'h300, 32'h00000008);
    read(12'h300);
    $display("MSTATUS (00000008): %h", rdata_o);
    set(12'h300, 32'b10000000);
    read(12'h300);
    $display("MSTATUS (00000088): %h", rdata_o);
    clear(12'h300, 32'hffffffff);
    read(12'h300);
    $display("MSTATUS (00000000): %h", rdata_o);
    write(12'h300, 32'h00001808);
    read(12'h300);
    $display("MSTATUS (00001808): %h", rdata_o);
    //END TEST

    //TEST MIE
    write(12'h304, 32'hf000000a);
    read(12'h304);
    $display("MIE (f000000a): %h", rdata_o);
    set(12'h304, 32'h0000000f);
    read(12'h304);
    $display("MIE (f000000f): %h", rdata_o);
    clear(12'h304, 32'hfffffff0);
    read(12'h304);
    $display("MIE (0000000f): %h", rdata_o);
    write(12'h304, 32'h00000800);
    read(12'h304);
    $display("MIE (00000800): %h", rdata_o);
    //END TEST

    //TEST MTVEC
    write(12'h305, 32'h12345678);
    read(12'h305);
    $display("MTVEC (12345678): %h", rdata_o);
    set(12'h305, 32'hf0000000);
    read(12'h305);
    $display("MTVEC (f2345678): %h", rdata_o);
    clear(12'h305, 32'hffffffff);
    read(12'h305);
    $display("MTVEC (00000000): %h", rdata_o);
    //END TEST

    //TEST MEPC
    write(12'h341, 32'h80000004);
    read(12'h341);
    $display("MEPC (80000004): %h", rdata_o);
    set(12'h341, 32'b00001000);
    read(12'h341);
    $display("MEPC (8000000C): %h", rdata_o);
    clear(12'h341, 32'h00000008);
    read(12'h341);
    $display("MEPC (80000004): %h", rdata_o);
    //END TEST

    //TEST MCAUSE
    write(12'h342, 32'h00000800);
    read(12'h342);
    $display("MCAUSE (00000800): %h", rdata_o);
    set(12'h342, 32'h80000000);
    read(12'h342);
    $display("MCAUSE (80000800): %h", rdata_o);
    clear(12'h342, 32'hf0000000);
    read(12'h342);
    $display("MCAUSE (00000800): %h", rdata_o);
    //END TEST

    //TEST MIP
    write(12'h344, 32'h00000800);
    read(12'h344);
    $display("MIP (00000800): %h", rdata_o);
    $display("Ipend (1): %b", ipending_o);
    set(12'h344, 32'h80000000);
    read(12'h344);
    $display("MIP (80000800): %h", rdata_o);
    $display("Ipend (1): %b", ipending_o);
    clear(12'h344, 32'hffffffff);
    read(12'h344);
    $display("MIP (00000000): %h", rdata_o);
    $display("Ipend (0): %b", ipending_o);
    //END TEST

    //TEST OUTPUT
    $display("MTVEC_O (00000000): %h", mtvec_o);
    write(12'h305, 32'h00000800);
    $display("MTVEC_O (00000800): %h", mtvec_o);

    $display("MEPC_O (80000004): %h", mepc_o);
   
    //END TEST

    //TEST IRQ
    irq_i = 1;
    #10;
    irq_i = 0;
    $display("MIP (00000800): %h", rdata_o);
    $display("Ipend (1): %b", ipending_o);
    #10;
    //END TEST

    //INTERRPUT TEST
    interrupt_i = 1;
    pc_i = 32'h8000001C;
    #10;
    interrupt_i = 0;
    $display("MCAUSE (80000800): %h", uut.mcause_r);
    $display("MSTATUS (00001880): %h", uut.mstatus_r);
    $display("MEPC (8000001C): %h", mepc_o);

    $display("--NOT WORKING ??? --");
    read(12'h342);
    #1;
    $display("MCAUSE (80000800): %h", rdata_o);
    
    read(12'h300);
    #1;
    $display("MSTATUS (00001880): %h", rdata_o);
    $display("=====");

    //END TEST

    //MRET TEST
    mret_i = 1;
    #10;
    mret_i = 0;
    $display("MSTATUS (00001888): %h", uut.mstatus_r);
    $display("MEPC (8000001C): %h", mepc_o);
    $display("--NOT WORKING ??? --");
    read(12'h300);
    #1;
    $display("MSTATUS (00001888): %h", rdata_o);
    $display("=====");
    //END TEST

    #50;
    $finish;
    end
endmodule