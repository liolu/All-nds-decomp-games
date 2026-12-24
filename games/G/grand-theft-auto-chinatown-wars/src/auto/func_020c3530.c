/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c3530(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    return arg4 + (arg3 + (arg1 + arg2));
}
