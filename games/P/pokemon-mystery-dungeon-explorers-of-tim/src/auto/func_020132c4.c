#include "m2c.h"

s32 func_020132c4(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u16 arg5) {
    s32 var_r3;

    var_r3 = arg3;
    if ((arg4 != 1) && (arg4 != 2)) {

    } else {
        var_r3 *= 2;
    }
    M2C_FIELD(arg0, s32 *, 0)   = var_r3;
    M2C_FIELD(arg0, s32 *, 4)   = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, u8 *, 0xE)  = arg4;
    M2C_FIELD(arg0, u16 *, 0xC) = arg5;
    return var_r3;
}
