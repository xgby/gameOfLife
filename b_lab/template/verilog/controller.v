    module controller (
        input wire clk_i,
        input wire rst_ni,

        // Current instruction
        input wire [31:0] instruction_i,

        // Branch operation
        output reg branch_op_o,

        // Immediate value correctly extended
        output reg [31:0] imm_o,

        // Instruction Register control signals
        output reg ir_en_o,

        // PC control signals
        output reg pc_add_imm_o,
        output reg pc_en_o,
        output reg pc_sel_alu_o,
        output reg pc_sel_pc_base_o,

        // Register file control signals
        output reg rf_we_o,

        // Multiplexer control signals
        output reg sel_addr_o,
        output reg sel_b_o,
        output reg sel_mem_o,
        output reg sel_pc_o,
        output reg sel_imm_o,

        // Memory control signals
        output reg we_o,

        // ALU control signals
        output reg [5:0] alu_op_o
    );

        localparam FETCH1 = 4'b0000;
        localparam FETCH2 = 4'b0001;
        localparam DECODE = 4'b0010;
        localparam U_TYPE = 4'b0011;
        localparam R_TYPE = 4'b0100;
        localparam S_TYPE = 4'b0101;
        localparam I_TYPE = 4'b0110;
        localparam BREAK = 4'b0111;
        localparam B_TYPE = 4'b1000;
        localparam J_TYPE = 4'b1001;
        localparam JALR = 4'b1010;
        localparam LOAD1 = 4'b1011;
        localparam LOAD2 = 4'b1100;

        // opcode
        localparam OPCODE_R = 7'b0110011;
        localparam OPCODE_I = 7'b0010011;
        localparam OPCODE_U = 7'b0110111;
        localparam OPCODE_LOAD = 7'b0000011;
        localparam OPCODE_S = 7'b0100011;
        localparam OPCODE_BREAK = 7'b1110011;
        localparam OPCODE_B = 7'b1100011;
        localparam OPCODE_J = 7'b1101111;
        localparam OPCODE_JAL = 7'b1100111;

        // op_alu
        localparam OP_ALU_ADD = 6'b000000;
        localparam OP_ALU_SUB = 6'b001000;
        localparam OP_ALU_EGAL = 6'b011000;
        localparam OP_ALU_NOT_EGAL = 6'b011001;
        localparam OP_ALU_LESS_SIGNED = 6'b011100;
        localparam OP_ALU_GREATER_SIGNED = 6'b011101;
        localparam OP_ALU_LESS_UNSIGNED = 6'b011110;
        localparam OP_ALU_GREATER_UNSIGNED = 6'b011111;
        localparam OP_ALU_XOR = 6'b100100;
        localparam OP_ALU_OR = 6'b100110;
        localparam OP_ALU_AND = 6'b100111;
        localparam OP_ALU_SLL = 6'b110001;
        localparam OP_ALU_SRL = 6'b110101;
        localparam OP_ALU_SRA = 6'b111101;

        // I type funct3
        localparam FUNCT3_ADDI = 3'b000;
        localparam FUNCT3_SLTI = 3'b010;
        localparam FUNCT3_SLTIU = 3'b011;
        localparam FUNCT3_XORI = 3'b100;
        localparam FUNCT3_ORI = 3'b110;
        localparam FUNCT3_ANDI = 3'b111;
        localparam FUNCT3_SLLI = 3'b001;
        localparam FUNCT3_SRLI = 3'b101;
        localparam IMM_SRLI = 7'b0000000;

        // R type funct3
        localparam FUNCT3_ADD_SUB = 3'b000;
        localparam FUNCT3_SLL = 3'b001;
        localparam FUNCT3_SLT = 3'b010;
        localparam FUNCT3_SLTU = 3'b011;
        localparam FUNCT3_XOR = 3'b100;
        localparam FUNCT3_SRL_SRA = 3'b101;
        localparam FUNCT3_OR = 3'b110;
        localparam FUNCT3_AND = 3'b111;

        // R type funct 7
        localparam FUNCT7_ADD = 7'b0000000;
        localparam FUNCT7_SRL = 7'b0000000;

        // B type funct 3
        localparam FUNCT3_BEQ = 3'b000;
        localparam FUNCT3_BNE = 3'b001;
        localparam FUNCT3_BLT = 3'b100;
        localparam FUNCT3_BGE = 3'b101;
        localparam FUNCT3_BLTU = 3'b110;
        localparam FUNCT3_BGEU = 3'b111;

        reg [3:0] next_state_rw;
        reg [3:0] state_rw;

        // new-state logic
        always @(*) begin
            case (state_rw)
                FETCH1: next_state_rw = FETCH2;
                FETCH2: next_state_rw = DECODE;
                U_TYPE: next_state_rw = FETCH2;
                R_TYPE: next_state_rw = FETCH2;
                S_TYPE: next_state_rw = FETCH1;
                I_TYPE: next_state_rw = FETCH2;
                BREAK: next_state_rw = BREAK;
                B_TYPE: next_state_rw = FETCH1;
                J_TYPE: next_state_rw = FETCH1;
                JALR: next_state_rw = FETCH1;
                LOAD1: next_state_rw = LOAD2;
                LOAD2: next_state_rw = FETCH1;
                DECODE: case (instruction_i[6:0])
                    OPCODE_R: next_state_rw = R_TYPE;
                    OPCODE_I: next_state_rw = I_TYPE;
                    OPCODE_U: next_state_rw = U_TYPE;
                    OPCODE_LOAD: next_state_rw = LOAD1;
                    OPCODE_S: next_state_rw = S_TYPE;
                    OPCODE_J: next_state_rw = J_TYPE;
                    OPCODE_JAL: next_state_rw = JALR;
                    OPCODE_B: next_state_rw = B_TYPE;
                    OPCODE_BREAK: next_state_rw = BREAK;
                    default: next_state_rw = BREAK; // error
                endcase
                default: next_state_rw = BREAK; // error
            endcase
        end

        // state memory
        always @(posedge clk_i) begin
            if (!rst_ni) begin
                state_rw <= FETCH1;
            end else begin
                state_rw <= next_state_rw;
            end
        end

        // output logic
        always @(*) begin
            // by default all output are 0;
            branch_op_o = 0;
            imm_o = 32'b0;
            ir_en_o = 0;
            pc_en_o = 0;
            pc_sel_alu_o = 0;
            pc_sel_pc_base_o = 0;
            pc_add_imm_o = 0;
            rf_we_o = 0;
            sel_addr_o = 0;
            sel_b_o = 0;
            sel_mem_o = 0;
            sel_pc_o = 0;
            sel_imm_o = 0;
            we_o = 0; // 0 -> read, 1 -> write
            alu_op_o = 0;
            // alu_op logic
            case (instruction_i[6:0]) //opcode
                OPCODE_R: begin
                    case (instruction_i[14:12])
                        FUNCT3_ADD_SUB: begin
                            if (instruction_i[31:25] == FUNCT7_ADD) begin
                                alu_op_o = OP_ALU_ADD;
                            end else begin
                                alu_op_o = OP_ALU_SUB;
                            end
                        end
                        FUNCT3_SLL: begin
                            alu_op_o = OP_ALU_SLL;
                        end
                        FUNCT3_SLT: begin
                            alu_op_o = OP_ALU_LESS_SIGNED;
                        end
                        FUNCT3_SLTU: begin
                            alu_op_o = OP_ALU_LESS_UNSIGNED;
                        end
                        FUNCT3_XOR: begin
                            alu_op_o = OP_ALU_XOR;
                        end
                        FUNCT3_SRL_SRA: begin
                            if (instruction_i[31:25] == FUNCT7_SRL) begin
                                alu_op_o = OP_ALU_SRL;
                            end else begin
                                alu_op_o = OP_ALU_SRA;
                            end
                        end
                        FUNCT3_OR: begin
                            alu_op_o = OP_ALU_OR;
                        end
                        FUNCT3_AND: begin
                            alu_op_o = OP_ALU_AND;
                        end
                        default: alu_op_o = 6'b0;
                    endcase
                end
                OPCODE_I: begin
                    case (instruction_i[14:12])
                        FUNCT3_ADDI: begin
                            alu_op_o = OP_ALU_ADD;
                        end
                        FUNCT3_SLTI: begin
                            alu_op_o = OP_ALU_LESS_SIGNED;
                        end
                        FUNCT3_SLTIU: begin
                            alu_op_o = OP_ALU_LESS_UNSIGNED;
                        end
                        FUNCT3_XORI: begin
                            alu_op_o = OP_ALU_XOR;
                        end
                        FUNCT3_ORI: begin
                            alu_op_o = OP_ALU_OR;
                        end
                        FUNCT3_ANDI: begin
                            alu_op_o = OP_ALU_AND;
                        end
                        FUNCT3_SLLI: begin
                            alu_op_o = OP_ALU_SLL;
                        end
                        FUNCT3_SRLI: begin
                            if (instruction_i[31:25] == IMM_SRLI) begin
                                alu_op_o = OP_ALU_SRL; // SRLI
                            end else begin
                                alu_op_o = OP_ALU_SRA; //SRAI
                            end
                        end
                        default: alu_op_o = 6'b0;
                    endcase
                end
                OPCODE_B: begin
                    case (instruction_i[14:12])
                        FUNCT3_BEQ: alu_op_o = OP_ALU_EGAL;
                        FUNCT3_BNE: alu_op_o = OP_ALU_NOT_EGAL;
                        FUNCT3_BLT: alu_op_o = OP_ALU_LESS_SIGNED;
                        FUNCT3_BGE: alu_op_o = OP_ALU_GREATER_SIGNED;
                        FUNCT3_BLTU: alu_op_o = OP_ALU_LESS_UNSIGNED;
                        FUNCT3_BGEU: alu_op_o = OP_ALU_GREATER_UNSIGNED;
                        default: alu_op_o = 6'b0;
                    endcase
                end
                default: alu_op_o = 6'b0;
            endcase
            case (state_rw)
                // fetch1 -> nop because we is 0
                FETCH2: begin
                    ir_en_o = 1;
                    pc_en_o = 1;
                end
                I_TYPE: begin
                    rf_we_o = 1;
                    // extends to -> direct in itype
                    imm_o = {{20{instruction_i[31]}}, instruction_i[31:20]};
                end
                R_TYPE: begin
                    rf_we_o = 1;
                    sel_b_o = 1;
                end
                U_TYPE: begin // lui
                    rf_we_o = 1;
                    sel_imm_o = 1;
                    imm_o = instruction_i[31:12]<<12;
                end
                LOAD1: begin // load
                    imm_o = {{20{instruction_i[31]}}, instruction_i[31:20]};
                    sel_addr_o = 1;
                    alu_op_o = OP_ALU_ADD;
                end
                LOAD2: begin
                    // sel_addr_o and imm_o are the same
                    imm_o = {{20{instruction_i[31]}}, instruction_i[31:20]};
                    sel_addr_o = 1;
                    alu_op_o = OP_ALU_ADD;
                    rf_we_o = 1;
                    sel_mem_o = 1;
                end
                S_TYPE: begin // sw
                    imm_o = {{20{instruction_i[31]}}, instruction_i[31:25], instruction_i[11:7]};
                    alu_op_o = OP_ALU_ADD;
                    sel_addr_o = 1;
                    we_o = 1;
                end
                B_TYPE: begin
                    imm_o = {{19{instruction_i[31]}}, instruction_i[31], instruction_i[7],
                        instruction_i[30:25], instruction_i[11:8], 1'b0};
                    sel_b_o = 1;
                    branch_op_o = 1;
                    pc_add_imm_o = 1;
                    pc_sel_pc_base_o = 1;
                end
                J_TYPE: begin
                    imm_o = {{11{instruction_i[31]}}, instruction_i[19:12],
                        instruction_i[20], instruction_i[30:21], 1'b0};
                    rf_we_o = 1;
                    sel_pc_o = 1;
                    pc_en_o = 1;
                    pc_sel_pc_base_o = 1;
                    pc_add_imm_o = 1;
                end
                JALR: begin
                    imm_o = {{20{instruction_i[31]}}, instruction_i[31:20]};
                    rf_we_o = 1;
                    pc_en_o = 1;
                    pc_sel_alu_o = 1;
                    sel_pc_o = 1;
                end
                default: imm_o = 31'b0;
            endcase
        end

    endmodule
