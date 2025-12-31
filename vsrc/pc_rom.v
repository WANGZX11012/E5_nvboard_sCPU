module pc_rom(   //存储指令 异步
    input [2:0] addr,
    output reg [7:0] inst
);

    always @(*) begin
        case (addr)
            3'd0: inst = 8'b10001010;  // li r0, 10
            3'd1: inst = 8'b10010000;  // li r1, 0
            3'd2: inst = 8'b10100000;  // li r2, 0
            3'd3: inst = 8'b10110001;  // li r3, 1
            3'd4: inst = 8'b00010111;  // add r1, r1, r3
            3'd5: inst = 8'b00101001;  // add r2, r2, r1
            3'd6: inst = 8'b11010001;  // bner0 r1, 4
            3'd7: inst = 8'b11011111;  // bner0 r3, 7
            default: inst = 8'b00000000;  // 默认值
        endcase
    end

endmodule