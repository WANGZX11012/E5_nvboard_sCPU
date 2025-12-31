module reg_file(
    input clk,
    input [1:0] rs1, rs2, rd,
    input [7:0] write_data,
    input write_en,
    output [7:0] read_data1, read_data2,
    output [7:0] r0_data,
    output [7:0] reg0,
    output [7:0] reg1,
    output [7:0] reg2,
    output [7:0] reg3
);

    reg [7:0] regs [0:3];

    // 异步读
    assign read_data1 = regs[rs1];
    assign read_data2 = regs[rs2];
    assign r0_data = regs[0];
    
    // 输出所有寄存器
    assign reg0 = regs[0];
    assign reg1 = regs[1];
    assign reg2 = regs[2];
    assign reg3 = regs[3];

    // 同步写
    always @(posedge clk) begin
        if (write_en) begin
            regs[rd] <= write_data;
        end
    end

endmodule