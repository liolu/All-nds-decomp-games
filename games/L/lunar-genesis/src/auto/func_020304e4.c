#include "m2c.h"

void func_020304e4(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    s32 temp_r0;

    temp_r0                         = (arg1 * 0x30) + arg0;
    M2C_FIELD(temp_r0, s16 *, 0x10) = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x12) = arg3;
}
