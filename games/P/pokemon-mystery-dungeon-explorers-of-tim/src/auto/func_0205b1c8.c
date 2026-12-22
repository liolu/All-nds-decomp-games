#include "m2c.h"

s32 func_020404c4();                                /* extern */

s32 func_0205b1c8(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0xA2) {
        return 4;
    }
    if ((arg0 >= 0x80) && (arg0 <= 0x9F)) {
        return 3;
    }
    if (arg0 == 0xA3) {
        return 2;
    }
    if (arg0 == 0xA4) {
        return 3;
    }
    temp_r0 = func_020404c4();
    if (temp_r0 == 1) {
        return 1;
    }
    if ((u32) (temp_r0 - 2) <= 1U) {
        return 2;
    }
    return 1;
}
