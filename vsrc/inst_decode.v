module inst_decode(
    input [7:0] inst,
    output [1:0] opcode,
    output [1:0] rd_addr,
    output [1:0] rs1_addr,
    output [1:0] rs2_addr,
    output [3:0] imm,
    output [2:0] bne_num  // 改为 3 位
);

    assign opcode = inst[7:6];
    assign rd_addr = inst[5:4];
    assign rs1_addr = inst[3:2];
    assign rs2_addr = inst[1:0];
    assign imm = inst[3:0];
    assign bne_num = inst[4:2];  // 3 位

endmodule