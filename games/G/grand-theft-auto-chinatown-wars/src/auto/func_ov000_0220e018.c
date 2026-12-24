/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_0220e018(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5C) = arg2;
    M2C_FIELD(arg0, s8 *, 0x68)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x60) = arg4;
    M2C_FIELD(arg0, s32 *, 0x64) = arg5;
}
