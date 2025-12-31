module top(
    input clk,
    input rst_n,
    output [7:0] reg0,  // r0 数据
    output [7:0] reg1,  // r1 数据
    output [7:0] reg2,  // r2 数据
    output [7:0] reg3   // r3 数据
);

    // ========== 内部信号 ==========
    // IFU 信号
    wire [2:0] pc_addr;
    wire bne_sig;
    wire [2:0] bne_num;  // 改为 3 位

    // ROM 信号
    wire [7:0] inst;

    // 解码信号
    wire [1:0] opcode;
    wire [1:0] rd_addr;
    wire [1:0] rs1_addr;
    wire [1:0] rs2_addr;
    wire [3:0] imm;

    // 控制信号
    wire add_sig;
    wire li_sig;
    wire write_en;

    // 寄存器信号
    wire [7:0] rs1_data;
    wire [7:0] rs2_data;
    wire [7:0] r0_data;

    // ALU 信号
    wire [7:0] wr_data;

    // ========== 模块实例化 ==========

    // 1. 取指单元 (IFU)
    IFU u_ifu(
        .clk(clk),
        .rst_n(rst_n),
        .bne_sig(bne_sig),
        .bne_num(bne_num),
        .pc_addr(pc_addr)
    );

    // 2. 指令存储器 (ROM)
    pc_rom u_rom(
        .addr(pc_addr),
        .inst(inst)
    );

    // 3. 指令解码器
    inst_decode u_decode(
        .inst(inst),
        .opcode(opcode),
        .rd_addr(rd_addr),
        .rs1_addr(rs1_addr),
        .rs2_addr(rs2_addr),
        .imm(imm),
        .bne_num(bne_num)
    );

    // 4. 控制单元
    ctrl_unit u_ctrl(
        .opcode(opcode),
        .rs2_data(rs2_data),
        .r0_data(r0_data),
        .add_sig(add_sig),
        .li_sig(li_sig),
        .bne_sig(bne_sig),
        .write_en(write_en)
    );

    // 5. 寄存器组
    reg_file u_reg(
        .clk(clk),
        .rs1(rs1_addr),
        .rs2(rs2_addr),
        .rd(rd_addr),
        .write_data(wr_data),
        .write_en(write_en),
        .read_data1(rs1_data),
        .read_data2(rs2_data),
        .r0_data(r0_data),
        .reg0(reg0),
        .reg1(reg1),
        .reg2(reg2),
        .reg3(reg3)
    );

    // 6. ALU
    alu u_alu(
        .add_sig(add_sig),
        .li_sig(li_sig),
        .imm({4'b0, imm}),
        .rs1_data(rs1_data),
        .rs2_data(rs2_data),
        .wr_data(wr_data)
    );

endmodule