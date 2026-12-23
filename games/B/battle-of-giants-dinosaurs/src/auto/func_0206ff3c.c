/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206ff3c(s32 *arg0, s32 *arg1) {
    s32 temp_r3;

    temp_r3 = *arg1;
    *arg0   = temp_r3;
    if (temp_r3 & 0xFFF) {
        *arg0 = temp_r3 + 0x1000;
    }
    *arg0 &= 0xFFFFF000;
}
