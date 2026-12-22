#include "m2c.h"

void func_02080ce0(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0)   = arg2;
    temp_r3                     = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)   = temp_r3;
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (temp_r3 + (M2C_FIELD(arg1, s32 *, 4) * 4));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg1, s32 *, 0xC) * 4));
}
