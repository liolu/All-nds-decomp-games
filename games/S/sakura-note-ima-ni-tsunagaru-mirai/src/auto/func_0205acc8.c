#include "m2c.h"

void func_0205acc8(s32 arg0, void *arg1, void *arg2, void *arg3, u16 arg4, s32 arg5) {
    s32 var_r0;

    if (arg5 != 0) {
        var_r0 = 4;
    } else {
        var_r0 = 3;
    }
    M2C_FIELD(arg1, s32 *, 0)    = var_r0;
    M2C_FIELD(arg1, u16 *, 4)    = arg4;
    M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
}
