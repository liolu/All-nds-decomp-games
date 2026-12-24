#include "m2c.h"

void func_02037d64(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r3;

    temp_r3                         = (arg1 * 0xC) + arg0;
    M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(temp_r3, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(temp_r3, s32 *, 0x18) = (s32) M2C_FIELD(arg2, s32 *, 8);
}
