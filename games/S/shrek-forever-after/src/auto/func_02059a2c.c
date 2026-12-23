/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02059a2c(s32 *arg0, void *arg1) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 0x40) - 0xB;
    switch (temp_r1) {
        case 0:
            *arg0 = 0x5742B995;
            return;
        case 1:
            *arg0 = 0x1FB297;
            return;
        case 2:
            *arg0 = 0x13C05;
            return;
        case 3:
            *arg0 = 0x116F59;
            return;
        default:
            *arg0 = 0x03F08D2D;
            return;
    }
}
