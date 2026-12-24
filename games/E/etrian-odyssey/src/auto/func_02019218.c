#include "m2c.h"

void func_02019218(void *arg0, s32 arg1, s32 arg2, s16 arg3, u16 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    M2C_FIELD(arg0, s16 *, 8)    = arg3;
    M2C_FIELD(arg0, u16 *, 0xA)  = arg4;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg5;
    M2C_FIELD(arg0, s32 *, 0x14) = arg6;
}
