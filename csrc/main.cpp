#include <nvboard.h>
#include "Vtop.h"

static Vtop dut;

void nvboard_bind_all_pins(Vtop* top);

int main() {
    // 初始化 last_out 为 -1 (确保第一次运行时必定打印)
  int last_out = -1;


    nvboard_bind_all_pins(&dut);  // 绑定 Verilog 端口和 NVBoard
    nvboard_init();               // 初始化 NVBoard

    dut.rst_n = 0;
    dut.clk = 0; dut.eval();
    dut.clk = 1; dut.eval();

    int last_reg0 = 0, last_reg1 = 0, last_reg2 = 0, last_reg3 = 0;

    while (1) 
    {
        dut.clk = 0; dut.eval();
        dut.clk = 1; dut.eval();
        
        // 打印变化的寄存器
        if (dut.reg0 != last_reg0 || dut.reg1 != last_reg1 || 
            dut.reg2 != last_reg2 || dut.reg3 != last_reg3) {
            printf("reg0=%-2d, reg1=%-2d, reg2=%-2d, reg3=%-2d\n", 
                   dut.reg0, dut.reg1, dut.reg2, dut.reg3);
            last_reg0 = dut.reg0;
            last_reg1 = dut.reg1;
            last_reg2 = dut.reg2;
            last_reg3 = dut.reg3;
        }
        
        nvboard_update();  // 仍需调用以更新界面
    }

    nvboard_quit();
    return 0;
}
