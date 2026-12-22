#include "m2c.h"

s32 func_0207c8ec();                    /* extern */

void func_020960cc(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r0;

    temp_r0                   = arg0 - arg1;
    M2C_FIELD(arg2, s16 *, 0) = (s16) (((u32) (temp_r0 & 0x3F) >> 1) * 8);
    M2C_FIELD(arg2, s16 *, 2) = (s16) (func_0207c8ec(temp_r0, 0x40) * 8);
}
