#include "m2c.h"

s32 func_02038ffc(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_ip;

    var_ip = (u16) arg1;
    if ((u16) arg1 == 0xFFFF) {
        var_ip = -1U;
    }
    M2C_FIELD(arg0, s32 *, 0x1D4) = (s32) var_ip;
    if ((arg1 & ~0xFFFF) == -0x10000) {
        var_r1 = -0x10000 >> 0x10;
    } else {
        var_r1 = (s32) (u16) (arg1 >> 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x144) = var_r1;
    if (M2C_FIELD(arg0, s32 *, 0x1D4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1D4) = 7;
    }
    if (M2C_FIELD(arg0, s32 *, 0x144) == 0) {
        M2C_FIELD(arg0, s32 *, 0x144) = -1;
    }
    return arg0;
}
