module buttons (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire        en_i,
    input  wire [31:0] addr_i,
    input  wire [ 9:0] push_i,
    input  wire [ 7:0] switch_i,
    output reg [31:0] rdata_o
);

reg [31:0] val_r;

always @(posedge clk_i) begin
    if (!rst_ni) begin
        rdata_o <= 32'h0;
    end
    else begin
        rdata_o <= val_r;
    end
end

always @(*) begin
    if (!rst_ni) begin
        val_r = 32'h0;
    end else if(addr_i == 32'h70000000 && en_i) begin
        val_r = {9'b0, switch_i, 6'b0, push_i};
    end else begin
        val_r = 32'h0;
    end
end

endmodule
