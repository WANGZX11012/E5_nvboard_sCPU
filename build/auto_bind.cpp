#include <nvboard.h>
#include "Vtop.h"

void nvboard_bind_all_pins(Vtop* top) {
	nvboard_bind_pin( &top->clk, 1, PS2_CLK);
	nvboard_bind_pin( &top->rst_n, 1, SW0);
}
