#include "m2c.h"

void func_02028414(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3                      = M2C_FIELD(arg0, s32 *, 0x44) + arg1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r3;
    M2C_FIELD(arg0, s16 *, 0x14) = (s16) ((s32) (temp_r3 + ((u32) (temp_r3 >> 0xB) >> 0x14)) >> 0xC);
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x48) + arg2;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r2;
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) ((s32) (temp_r2 + ((u32) (temp_r2 >> 0xB) >> 0x14)) >> 0xC);
}
