/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020eec1c(s32 *arg0, s32 arg1) {
    u32 temp_r1;

    temp_r1 = arg1 + 1;
    *arg0   = 0;
    switch (temp_r1) {
        case 0:
            *arg0 = 0xFFFFDEE1;
            return;
        case 2:
            *arg0 = 0x2F85;
            return;
        case 3:
            *arg0 = 0x211F;
            return;
        case 4:
            *arg0 = 0x16E1;
            return;
        case 5:
            *arg0 = 0x1000;
            return;
        case 6:
            *arg0 = 0xD71;
            return;
        case 7:
            *arg0 = 0x8F6;
        /* fallthrough */
        default:
            return;
    }
}
