/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020100c4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x2F8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2FC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x300) = arg3;
    M2C_FIELD(arg0, s32 *, 0x29C) = arg4;
}
