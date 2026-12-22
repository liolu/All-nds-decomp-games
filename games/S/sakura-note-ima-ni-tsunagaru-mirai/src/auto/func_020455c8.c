#include "m2c.h"

s32 func_020455c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0                          = (arg1 * 0x1C) + arg0;
    M2C_FIELD(temp_r0, s32 *, 0x134) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x138) = arg3;
    return 1;
}
