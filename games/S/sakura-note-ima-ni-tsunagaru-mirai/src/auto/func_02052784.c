#include "m2c.h"

s32 func_02052784(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r2;
    s32 var_r3;

    var_r3 = arg3;
    M2C_FIELD(arg0, u8 *, 0x1034) = (u8) ((M2C_FIELD(arg0, u8 *, 0x1034) & ~0x40) | ((u32) ((u8) arg1 << 0x1F) >> 0x19));
    M2C_FIELD(arg0, s32 *, 0x1038) = arg2;
    M2C_FIELD(arg0, s32 *, 0x103C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1040) = 0;
    if (var_r3 <= 0) {
        var_r3 = 1;
    }
    var_r2 = arg4;
    M2C_FIELD(arg0, s32 *, 0x1044) = var_r3;
    if (var_r2 <= 0) {
        var_r2 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x1048) = var_r2;
    M2C_FIELD(arg0, s32 *, 0x104C) = arg5;
    return arg0 + 0x1000;
}
