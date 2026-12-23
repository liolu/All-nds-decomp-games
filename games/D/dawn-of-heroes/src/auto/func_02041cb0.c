/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02041cb0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
    M2C_FIELD(arg0, s32 *, 0x28) = arg4;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg5;
}
