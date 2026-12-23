/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02059904(s32 *arg0, s32 *arg1) {
    u32 temp_r1;

    temp_r1 = *arg1 - 0xB;
    switch (temp_r1) {
        case 0:
            *arg0 = 0x84;
            return;
        case 1:
            *arg0 = 0x88;
            return;
        case 2:
            *arg0 = 0xB7;
            return;
        case 3:
            *arg0 = 0xCD;
            return;
        default:
            *arg0 = 0xE3;
            return;
    }
}
