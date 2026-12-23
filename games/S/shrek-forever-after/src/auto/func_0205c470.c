/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205c470(s32 *arg0, u32 *arg1) {
    u32 temp_r1;

    temp_r1 = *arg1;
    switch (temp_r1) {
        case 5:
            *arg0 = 0x2A;
            return;
        case 6:
            *arg0 = 0x2B;
            return;
        case 7:
            *arg0 = 0x28;
            return;
        case 8:
            *arg0 = 0x2D;
            return;
        case 9:
            *arg0 = 0x2F;
            return;
        case 10:
            *arg0 = 0x32;
            return;
        default:
            *arg0 = 0xE3;
            return;
    }
}
