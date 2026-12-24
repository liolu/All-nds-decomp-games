/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1054(s32 arg0) {
    s32 var_r2;
    s32 var_r3;

    var_r2                      = 0;
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    var_r3                      = arg0;
    do {
        M2C_FIELD(var_r3, s32 *, 8)   = 0;
        M2C_FIELD(var_r3, s32 *, 4)   = 0;
        M2C_FIELD(var_r3, s32 *, 0)   = 0;
        M2C_FIELD(var_r3, s16 *, 0xC) = 0;
        var_r2 += 1;
        var_r3 += 0x10;
    } while (var_r2 < 8);
    return arg0;
}
