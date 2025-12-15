module mux4x32 (
    input  wire [31:0] a_i,
    input  wire [31:0] b_i,
    input  wire [31:0] c_i,
    input  wire [31:0] d_i,
    input  wire [ 1:0] sel_i,
    output reg  [31:0] o_o
);
    localparam A = 2'b00;
    localparam B = 2'b01;
    localparam C = 2'b10;
    localparam D = 2'b11;

    always @(*) begin
        case (sel_i)
            A: o_o = a_i;
            B: o_o = b_i;
            C: o_o = c_i;
            D: o_o = d_i;
            default: o_o = 32'b0;
        endcase
    end

endmodule
