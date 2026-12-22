#include "m2c.h"

s32 func_0202d4c8();                             /* extern */

s32 func_02034bf8(s32 arg0, s32 arg1, s16 arg2) {
    s32 temp_r0;

    temp_r0 = func_0202d4c8(arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x944) = arg2;
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x938) = temp_r0;
    return 1;
}
