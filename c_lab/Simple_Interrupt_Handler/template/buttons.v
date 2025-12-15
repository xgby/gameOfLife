module buttons (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire        en_i,
    input wire we_i,
    input  wire [31:0] addr_i,
    input wire [31:0] wdata_i,
    input  wire [ 9:0] push_i,
    input  wire [ 7:0] switch_i,
    output reg [31:0] rdata_o,
    output wire irq_o
);

reg [31:0] src_r = 32'b0;
reg [19:0] ptm_r = 20'hFFFFF;
reg [15:0] stm_r = 16'hFFFF;
reg [7:0] switch_past_r = 8'b0;
reg [9:0] push_past_r = 10'b0;

parameter ACTIVE_LOW = 2'b00;
parameter RISING_EDGE = 2'b01;
parameter FALLING_EDGE = 2'b10;


always @(posedge clk_i) begin
    if (!rst_ni) begin
        src_r <= 32'b0;
        ptm_r <= 20'hFFFFF;
        stm_r <= 16'hFFFF;
        rdata_o <= 32'b0;
        switch_past_r <= 8'b0;
        push_past_r <= 10'b0;
    end
    else begin
        for (integer i = 0; i < 8; i = i + 1) begin // switch
            case ({stm_r[2*i+1], stm_r[2*i]})
                ACTIVE_LOW:
                    if (!switch_i[i]) begin
                        src_r[i+16] <= 1'b1;
                    end else begin
                        src_r[i+16] <= 1'b0;
                    end
                RISING_EDGE:
                    if (switch_i[i] && !switch_past_r[i]) begin
                        src_r[i+16] <= 1'b1;
                    end
                FALLING_EDGE:
                    if (!switch_i[i] && switch_past_r[i]) begin
                        src_r[i+16] <= 1'b1;
                    end
                default: // active high
                    if (switch_i[i]) begin
                        src_r[i+16] <= 1'b1;
                    end else begin
                        src_r[i+16] <= 1'b0;
                    end
            endcase
        end
        for (integer j = 0; j < 10; j = j + 1) begin // button
            case ({ptm_r[2*j+1], ptm_r[2*j]})
                ACTIVE_LOW:
                    if (!push_i[j]) begin
                        src_r[j] <= 1'b1;
                    end else begin
                        src_r[j] <= 1'b0;
                    end
                RISING_EDGE:
                    if (push_i[j] && !push_past_r[j]) begin
                        src_r[j] <= 1'b1;
                    end
                FALLING_EDGE:
                    if (!push_i[j] && push_past_r[j]) begin
                        src_r[j] <= 1'b1;
                    end
                default: // active high
                    if (push_i[j]) begin
                        src_r[j] <= 1'b1;
                    end else begin
                        src_r[j] <= 1'b0;
                    end
            endcase
        end

        //rdata_o
        if (addr_i == 32'h70000000 && en_i && !we_i) begin
            rdata_o <= {8'b0, switch_i, 6'b0, push_i};
        end else if (addr_i == 32'h70000004 && en_i && !we_i) begin
            for (integer i = 0; i < 8; i = i + 1) begin // switch
            case ({stm_r[2*i+1], stm_r[2*i]})
                ACTIVE_LOW:
                    if (!switch_i[i]) begin
                        rdata_o[i+16] <= 1'b1;
                    end else begin
                        rdata_o[i+16] <= 1'b0;
                    end
                RISING_EDGE:
                    if ((switch_i[i] && !switch_past_r[i]) || src_r[i+16]) begin
                        rdata_o[i+16] <= 1'b1;
                    end
                FALLING_EDGE:
                    if ((!switch_i[i] && switch_past_r[i]) || src_r[i+16]) begin
                        rdata_o[i+16] <= 1'b1;
                    end
                default: // active high
                    if (switch_i[i]) begin
                        rdata_o[i+16] <= 1'b1;
                    end else begin
                        rdata_o[i+16] <= 1'b0;
                    end
            endcase
        end

            for (integer j = 0; j < 10; j = j + 1) begin // button
                case ({ptm_r[2*j+1], ptm_r[2*j]})
                    ACTIVE_LOW:
                        if (!push_i[j]) begin
                            rdata_o[j] <= 1'b1;
                        end else begin
                            rdata_o[j] <= 1'b0;
                        end
                    RISING_EDGE:
                        if ((push_i[j] && !push_past_r[j]) || src_r[j]) begin
                            rdata_o[j] <= 1'b1;
                        end
                    FALLING_EDGE:
                        if ((!push_i[j] && push_past_r[j]) || src_r[j]) begin
                            rdata_o[j] <= 1'b1;
                        end
                    default: // active high
                        if (push_i[j]) begin
                            rdata_o[j] <= 1'b1;
                        end else begin
                            rdata_o[j] <= 1'b0;
                        end
                endcase
            end
        end else begin
            rdata_o <= 32'h0;
        end

        if (addr_i == 32'h70000004 && en_i && we_i && wdata_i == 32'b0) begin
            src_r <= 32'b0;
        end else if (addr_i == 32'h70000008 && en_i && we_i) begin
            ptm_r <= wdata_i[19:0];
        end else if (addr_i == 32'h7000000C && en_i && we_i) begin
            stm_r <= wdata_i[15:0];
        end
        switch_past_r <= switch_i;
        push_past_r <= push_i;
    end
end

assign irq_o = src_r != 0;

endmodule
