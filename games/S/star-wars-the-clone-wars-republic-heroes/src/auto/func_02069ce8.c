/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02069ce8(u8 **arg0) {
    u8 *temp_r2;

    do {
        temp_r2 = *arg0 - 1;
        *arg0   = temp_r2;
    } while ((*temp_r2 & 0xC0) == 0x80);
}
