/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 *func_020dc664();                            /* extern */

void func_0209491c(s32 *arg0, s32 arg1) {
    u32 temp_r1;

    temp_r1 = *func_020dc664(arg1);
    switch (temp_r1) {                              /* irregular */
        case 0x93:
        case 0x88:
            *arg0 = 2;
            return;
        case 0x96:
            *arg0 = 0x10;
            return;
        case 0x97:
            *arg0 = 0x1D;
            return;
        case 0x130:
            *arg0 = 2;
            return;
        case 0x1:
            *arg0 = 2;
            return;
        case 0x2:
            *arg0 = 0x10;
            return;
        default:
            *arg0 = 0x33;
            return;
    }
}
