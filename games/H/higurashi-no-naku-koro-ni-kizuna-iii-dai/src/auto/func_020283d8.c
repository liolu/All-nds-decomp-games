#include "m2c.h"

void func_020283d8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3                      = M2C_FIELD(arg0, s32 *, 0x10) + arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3;
    M2C_FIELD(arg0, s16 *, 6)    = (s16) ((s32) (temp_r3 + ((u32) (temp_r3 >> 0xB) >> 0x14)) >> 0xC);
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x14) + arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r2;
    M2C_FIELD(arg0, s16 *, 8)    = (s16) ((s32) (temp_r2 + ((u32) (temp_r2 >> 0xB) >> 0x14)) >> 0xC);
}
