#include "m2c.h"

s32 func_02045640(s32 arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                          = (arg1 * 0x1C) + arg0;
    M2C_FIELD(temp_r3, s32 *, 0x120) = -1;
    M2C_FIELD(temp_r3, s32 *, 0x124) = -1;
    M2C_FIELD(temp_r3, s32 *, 0x128) = -1;
    M2C_FIELD(temp_r3, s32 *, 0x12C) = -1;
    M2C_FIELD(temp_r3, s32 *, 0x130) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x134) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x138) = 0;
    return 1;
}
