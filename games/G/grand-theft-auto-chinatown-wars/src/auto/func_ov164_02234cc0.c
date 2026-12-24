/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov164_02234cc0(s32 arg0) {
    s32 var_r2;
    s32 var_r4;
    s8 *temp_r1;

    var_r2                       = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 6;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0x333;
    M2C_FIELD(arg0, s8 *, 0xAC)  = 6;
    var_r4                       = arg0;
    do {
        *(M2C_UNK *) var_r4 = 0;
        var_r4 += 4;
        temp_r1 = arg0 + var_r2 + 0x78;
        var_r2 += 1;
        *temp_r1 = 0;
    } while (var_r2 < 0x1E);
    return arg0;
}
