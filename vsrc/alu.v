module alu(
    input add_sig,
    input li_sig,
    input [7:0] imm,
    input [7:0] rs1_data,
    input [7:0] rs2_data,
    output [7:0] wr_data
);

    reg [7:0] mid_data;

    always @(*) begin
        if (add_sig)
            mid_data = rs1_data + rs2_data;
        else if (li_sig)
            mid_data = imm;
        else
            mid_data = 0;
    end

    assign wr_data = mid_data;

endmodule