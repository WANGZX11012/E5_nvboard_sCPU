module IFU(     //同步的pc_addr 处理器
    input bne_sig,
    input [2:0] bne_num,
    
    input clk,
    input rst_n,

    output [2:0] pc_addr
);

reg [2:0] mid_addr;


always@(posedge clk or negedge rst_n)
begin
    if(!rst_n)
    begin
        mid_addr <= 0;
    end
    else
    begin
        if(bne_sig)
        begin
            mid_addr <= bne_num;
        end
        else
        begin
            mid_addr <= mid_addr + 1;
        end
    end

end

assign pc_addr = mid_addr;




endmodule