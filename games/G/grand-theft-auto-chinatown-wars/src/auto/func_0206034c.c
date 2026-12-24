/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215e1fc;

s32 func_0206034c(s32 arg0) {
    s32 *temp_r2;
    s32 var_r4;
    u32 var_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e1fc;
    var_r1                         = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x108)  = 0;
    M2C_FIELD(arg0, s32 *, 0x114)  = 0;
    M2C_FIELD(arg0, s32 *, 0x118)  = 1;
    M2C_FIELD(arg0, s8 *, 0x11C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x11D)   = 1;
    M2C_FIELD(arg0, s16 *, 0x10C)  = 8;
    M2C_FIELD(arg0, s16 *, 0x10E)  = 0x10;
    M2C_FIELD(arg0, s16 *, 0x110)  = 0xB0;
    M2C_FIELD(arg0, s16 *, 0x112)  = 0x10;
    var_r4                         = arg0;
    do {
        M2C_FIELD(var_r4, s32 *, 8) = 0;
        temp_r2                     = var_r4 + 0x88;
        var_r1 += 1;
        var_r4 += 4;
        *temp_r2 = 0;
    } while (var_r1 < 0x20U);
    return arg0;
}
