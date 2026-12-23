/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02088444();                          /* extern */

s32 func_02052480(void *arg0) {
    u32 temp_r0;

    if (1 & M2C_FIELD(arg0, u8 *, 0x50)) {
        return 0;
    }
    if (func_02088444(arg0 + 0x2C) > 0x640000) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14) - 0x2E;
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 9:
        case 10:
        case 11:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 26:
            return 1;
        default:
            return 0;
    }
}
