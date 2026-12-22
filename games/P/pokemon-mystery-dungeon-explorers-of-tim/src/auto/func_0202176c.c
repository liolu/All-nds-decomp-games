#include "m2c.h"

void func_0202176c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r2;

    var_r2 = arg2;
    if ((var_r2 == 1) && (arg3 == 0)) {
        var_r2 = 2;
    }
    if ((arg1 == 0) && (M2C_FIELD(arg0, s32 *, 0) == var_r2) && (M2C_FIELD(arg0, s32 *, 8) == arg4) &&
        (M2C_FIELD(arg0, s32 *, 0xC) == arg5)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0)    = var_r2;
    M2C_FIELD(arg0, s8 *, 4)     = 1;
    M2C_FIELD(arg0, s32 *, 8)    = arg4;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg5;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
