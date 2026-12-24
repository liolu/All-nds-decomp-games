#include "m2c.h"

void func_02037d40(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r3;

    temp_r3                         = (arg1 * 0xC) + arg0;
    M2C_FIELD(temp_r3, s32 *, 0x28) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(temp_r3, s32 *, 0x30) = (s32) M2C_FIELD(arg2, s32 *, 8);
}
