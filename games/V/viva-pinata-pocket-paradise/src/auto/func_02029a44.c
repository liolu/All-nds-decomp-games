/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02029a44(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg5;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg6;
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, s32 *, 0x24) = arg4;
    M2C_FIELD(arg0, s32 *, 0x38) = arg7;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg8;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >> 3);
}
