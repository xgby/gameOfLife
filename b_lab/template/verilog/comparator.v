module comparator (
    input  wire       a_31_i,
    input  wire       b_31_i,
    input  wire       diff_31_i,
    input  wire       carry_i,
    input  wire       zero_i,
    input  wire [2:0] op_i,
    output reg        r_o
);
    localparam EQUAL = 3'b000;
    localparam NOTEQUAL = 3'b001;
    localparam LESS_SIGNED = 3'b100;
    localparam GREATER_SIGNED = 3'b101;
    localparam LESS_UNSIGNED = 3'b110;
    localparam GREATER_UNSIGNED = 3'b111;

    always @(*) begin
        case (op_i)
            // equal
            EQUAL: r_o = zero_i;
            // not equal
            NOTEQUAL: r_o = !zero_i;
            // unsigned less than
            LESS_UNSIGNED: r_o = (!carry_i) & (!zero_i);
            // unsigned greater or equal
            GREATER_UNSIGNED: r_o = carry_i | zero_i;
            // signed less than
            LESS_SIGNED: r_o = (a_31_i && !b_31_i) || ((a_31_i == b_31_i) && diff_31_i);
            // signed greater or equal
            GREATER_SIGNED: r_o = (!a_31_i && b_31_i) || ((a_31_i == b_31_i) && !diff_31_i);
            default: r_o = 1'b0;
        endcase
    end

endmodule
