module pc (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire        en_i,
    input  wire        sel_alu_i,
    input  wire        sel_pc_base_i,
    input  wire        add_imm_i,
    input  wire [31:0] imm_i,
    input  wire [31:0] alu_i,
    output wire [31:0] addr_o
);

    localparam DEFAULT = 32'h80000000;

    reg [31:0] next_pc_rw;
    reg [31:0] pc_rw;

    always @(posedge clk_i) begin
        if (!rst_ni) begin // reset
            pc_rw <= DEFAULT;
        end else if (en_i) begin
            pc_rw <= next_pc_rw;
        end
    end

    always @(*) begin
        if (sel_pc_base_i) begin // jalr
            next_pc_rw = pc_rw - 4;
            if (add_imm_i) begin // branche and jal
                next_pc_rw = next_pc_rw + {imm_i[31:2], 2'b00};
            end
        end else if (sel_alu_i) begin
            next_pc_rw = {alu_i[31:2], 2'b00};
        end else begin
            next_pc_rw = pc_rw + 4;
        end
    end

    assign addr_o = pc_rw;

    endmodule
