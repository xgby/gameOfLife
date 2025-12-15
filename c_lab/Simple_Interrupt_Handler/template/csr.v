module csr (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire [11:0] addr_i,
    input  wire [31:0] wdata_i,
    input  wire        irq_i,
    input  wire [31:0] pc_i,
    input  wire        write_i,
    input  wire        set_i,
    input  wire        clear_i,
    input  wire        interrupt_i,
    input  wire        mret_i,
    output reg [31:0] rdata_o,
    output reg [31:0] mtvec_o,
    output reg [31:0] mepc_o,
    output reg        ipending_o
);

  //! Don't change the following definition.
  //! Should be used for storing the CSR registers values as
  //! described in the assignment.
  reg [31:0] mstatus_r, mie_r, mtvec_r, mepc_r, mcause_r, mip_r;

  always @(posedge clk_i) begin
    mip_r[11] <= irq_i;
    if (!rst_ni) begin
      mstatus_r <= 32'h1800;
      mie_r <= 32'b0;
      mtvec_r <= 32'b0;
      mepc_r <= 32'b0;
      mcause_r <= 32'b0;
      mip_r <= 32'b0;
    end else begin
      if (interrupt_i) begin
          mepc_r <= pc_i;
          mcause_r <= {1'b1, 19'b0,1'b1, 11'b0};
          mstatus_r <= {mstatus_r[31:8], mstatus_r[3], 7'b0};
        end else if (mret_i) begin
          mstatus_r[3] <= mstatus_r[7];
          mstatus_r[7] <= 1'b1;
        end else if (write_i) begin
        case (addr_i)
          12'h300: mstatus_r <= {19'b0, wdata_i[12:11], 3'b0, wdata_i[7], 3'b0, wdata_i[3], 3'b0};
          12'h304: mie_r <= {20'b0, wdata_i[11], 11'b0};
          12'h305: mtvec_r <= wdata_i;
          12'h341: mepc_r <= wdata_i;
          12'h342: mcause_r <= {wdata_i[31], 19'b0, wdata_i[11], 11'b0};
          12'h344: mip_r <= {20'b0, wdata_i[11], 11'b0};
          default: begin
          end
        endcase
      end else if (set_i) begin
        case (addr_i)
          12'h300: mstatus_r <= {19'b0, wdata_i[12:11],
           3'b0, wdata_i[7], 3'b0, wdata_i[3], 3'b0} | mstatus_r;
          12'h304: mie_r <= {20'b0, wdata_i[11], 11'b0} | mie_r;
          12'h305: mtvec_r <= wdata_i | mtvec_r;
          12'h341: mepc_r <= wdata_i | mepc_r;
          12'h342: mcause_r <= {wdata_i[31], 19'b0, wdata_i[11], 11'b0} | mcause_r;
          12'h344: mip_r <= {20'b0, wdata_i[11], 11'b0} | mip_r;
          default: begin
          end
        endcase
      end else if (clear_i) begin
        case (addr_i)
          12'h300: mstatus_r <= mstatus_r & ~{19'b0, wdata_i[12:11],
           3'b0, wdata_i[7], 3'b0, wdata_i[3], 3'b0};
          12'h304: mie_r <= mie_r & ~{20'b0, wdata_i[11], 11'b0};
          12'h305: mtvec_r <= mtvec_r & ~wdata_i;
          12'h341: mepc_r <= mepc_r & ~wdata_i;
          12'h342: mcause_r <= mcause_r & ~{wdata_i[31], 19'b0, wdata_i[11], 11'b0};
          12'h344: mip_r <= mip_r & ~{20'b0, wdata_i[11], 11'b0};
          default: begin
          end
        endcase
      end
    end
  end

assign rdata_o =
      addr_i == 12'h300 ? mstatus_r:
      addr_i == 12'h304 ? mie_r:
      addr_i == 12'h305 ? mtvec_r:
      addr_i == 12'h341 ? mepc_r:
      addr_i == 12'h342 ? mcause_r:
      addr_i == 12'h344 ? mip_r:
      32'b0;

assign ipending_o = mstatus_r[3] & mip_r[11] & mie_r[11];
assign mtvec_o = mtvec_r;
assign mepc_o = mepc_r;

endmodule
