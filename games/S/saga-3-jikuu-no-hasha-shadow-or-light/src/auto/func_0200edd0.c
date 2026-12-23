/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0200edd0(void) {
    u16 temp_r1;

    temp_r1 = *(u16 *) 0x02FFFF96;
    if (1 & temp_r1) {
        *(u16 *) 0x02FFFF96 = 0xFFFE & temp_r1;
    }
}
