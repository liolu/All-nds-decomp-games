/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7c48();                             /* extern */

s32 func_ov000_02213878(s32 arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = func_020b7c48(arg1) - 0x43;
    switch (temp_r0) {
        case 2:
            return 0;
        case 5:
        case 6:
            return 7;
        case 7:
        case 21:
            return 0xF;
        case 9:
        case 14:
            return 0xC;
        case 10:
        case 15:
        case 17:
            return 0xB;
        case 11:
        case 19:
            return 3;
        case 12:
        case 18:
            return 8;
        default:
            return 0x14;
    }
}
