#include "m2c.h"

void func_02035f3c(void *arg0, s8 arg1, s8 arg2, s32 arg3, s32 arg4, u8 arg5) {
    M2C_FIELD(arg0, s8 *, 0xA) = arg1;
    M2C_FIELD(arg0, s8 *, 8)   = arg2;
    M2C_FIELD(arg0, s32 *, 0)  = arg3;
    M2C_FIELD(arg0, s32 *, 4)  = arg4;
    M2C_FIELD(arg0, u8 *, 9)   = arg5;
}
