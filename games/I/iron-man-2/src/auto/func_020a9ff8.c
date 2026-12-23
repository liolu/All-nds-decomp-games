/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 *func_020dc664();                            /* extern */

void func_020a9ff8(s32 *arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = *func_020dc664(arg1);
    switch (temp_r0) {                              /* irregular */
        case 0x97:
        case 0x96:
        case 0x3:
        case 0x4:
            *arg0 = 2;
            return;
        case 0x98:
        case 0x5:
            *arg0 = 0xA;
            return;
        default:
            *arg0 = 0x33;
            return;
    }
}
