#include "m2c.h"

void func_020357b0(s32 arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg1, s32 *, 8)    = arg2;
    M2C_FIELD(arg1, s32 *, 4)    = arg2;
    M2C_FIELD(arg1, s32 *, 0)    = arg2;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0x1000;
}
