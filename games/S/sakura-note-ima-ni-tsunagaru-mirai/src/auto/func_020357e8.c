#include "m2c.h"

void func_020357e8(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg1, s32 *, 4)    = arg2;
    M2C_FIELD(arg1, s32 *, 0)    = arg2;
    M2C_FIELD(arg1, s32 *, 8)    = arg3;
    M2C_FIELD(arg1, s32 *, 0xC)  = arg4;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
}
