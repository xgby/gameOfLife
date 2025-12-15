module shift_unit (
    input  wire [31:0] a_i,
    input  wire [31:0] b_i,
    input  wire [ 2:0] op_i,
    input  wire        arithmetic_i,
    output reg  [31:0] r_o
);
    wire [4:0] b_5_w = b_i[4:0]; // reduce b for him to be max 31

    localparam SHIFT_LEFT = 3'b001;
    localparam SHIFT_RIGHT = 3'b101;

    always @(*) begin
        case (op_i)
            // shift left
            SHIFT_LEFT: r_o = a_i << b_5_w;
            SHIFT_RIGHT: begin
                 if (arithmetic_i) begin
                    // shift right arithmetic
                    r_o = $signed(a_i) >>> b_5_w;
                end else begin
                    // shift right logical
                    r_o = a_i >> b_5_w;
                end
            end
            default: r_o = 32'b0;
        endcase
    end

endmodule
