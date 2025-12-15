module add_sub (
    input  wire [31:0] a_i,
    input  wire [31:0] b_i,
    input  wire        sub_i,
    output reg         carry_o,
    output reg         zero_o,
    output reg  [31:0] r_o
);
    reg [31:0] b_sub_rw; // b after inversion
    reg [32:0] result_rw;

    always @(*) begin

        // substraction
        b_sub_rw = b_i ^ {32{sub_i}};

        // addition
        result_rw = a_i + b_sub_rw + sub_i;

        // results
        carry_o = result_rw[32];
        r_o = result_rw[31:0];
        zero_o = (r_o == 0); // 1 if result == 0
    end

endmodule
