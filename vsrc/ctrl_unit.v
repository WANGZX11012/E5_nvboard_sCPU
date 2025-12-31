module ctrl_unit(
    input [1:0] opcode,
    input [7:0] rs2_data,   // 改为 8 位
    input [7:0] r0_data,    // 改为 8 位

    output reg add_sig,
    output reg li_sig,
    output reg bne_sig,
    output reg write_en
);

    always @(*) begin
        // 默认值
        add_sig = 0;
        li_sig = 0;
        bne_sig = 0;
        write_en = 0;

        case (opcode)
            2'b00: 
            begin  // add
                add_sig = 1;
                write_en = 1;
            end
            2'b10: 
            begin  // li
                li_sig = 1;
                write_en = 1;
            end
            2'b11: 
            begin  // bner0
                if (rs2_data != r0_data) 
                begin
                    bne_sig = 1;
                end
            end
            default:
            begin
                add_sig = 0;
                li_sig = 0;
                bne_sig = 0;
                write_en = 0;
            end
        endcase
    end

endmodule