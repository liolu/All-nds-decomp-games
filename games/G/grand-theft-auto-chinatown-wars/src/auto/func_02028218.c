/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02028218(void *arg0, s32 arg1) {
    s32 var_r1;
    s8 var_r2;

    var_r2                     = 0;
    M2C_FIELD(arg0, s32 *, 0)  = 0;
    M2C_FIELD(arg0, s8 *, 8)   = 0;
    M2C_FIELD(arg0, s8 *, 9)   = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    if (arg1 == 1) {
        var_r2 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0xB)   = var_r2;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    if (arg1 == 0) {
        var_r1 = 0x40;
    } else {
        var_r1 = 0x28;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r1 << 0xC);
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
}
