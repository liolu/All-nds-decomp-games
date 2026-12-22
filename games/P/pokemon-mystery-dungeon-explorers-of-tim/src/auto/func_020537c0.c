#include "m2c.h"

s32 func_020401bc();                         /* extern */
s32 func_020404c4();                             /* extern */
s32 func_0205b168();                                /* extern */

s32 func_020537c0(u32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0205b168();
    if (arg0 == 0x36) {
        return 0;
    }
    if (arg0 >= 0x67U) {
        return 0;
    }
    if (((u32) (u8) (arg0 + 0xE8) <= 1U) && (func_020401bc(9) == 0)) {
        return 0;
    }
    if ((temp_r4 != -1) && (temp_r4 < 0x80) && (func_020404c4(temp_r4) == 3)) {
        return 1;
    }
    return 0;
}
