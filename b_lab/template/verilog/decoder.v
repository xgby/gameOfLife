module decoder (
    input  wire [31:0] addr_i,
    output wire        en_ram_o,
    output wire        en_leds_o,
    output wire        en_7_seg_lcd_o,
    output wire        en_buttons_o
);

assign en_leds_o = 32'h50000000 <= addr_i && addr_i < 32'h50001000;
assign en_7_seg_lcd_o = 32'h60000000 <= addr_i && addr_i < 32'h60001000;
assign en_buttons_o = 32'h70000000 <= addr_i && addr_i < 32'h70001000;
assign en_ram_o = 32'h80000000 <= addr_i && addr_i < 32'hA0000000;

endmodule
