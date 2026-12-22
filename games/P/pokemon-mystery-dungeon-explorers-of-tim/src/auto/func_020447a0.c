#include "m2c.h"

s32 func_02001138();                /* extern */

void func_020447a0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 8)   = func_02001138(0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s8 *, 0x16) = 1;
    M2C_FIELD(arg0, s32 *, 0)   = arg2;
    M2C_FIELD(arg0, s32 *, 4)   = arg3;
}
