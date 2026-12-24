/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov160_02234ddc(s32 arg0) {
    s32 var_r2;
    s32 var_r4;
    s8 *temp_r1;

    var_r2                       = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 6;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0x333;
    M2C_FIELD(arg0, s8 *, 0xDC)  = 6;
    var_r4                       = arg0;
    do {
        *(M2C_UNK *) var_r4 = 0;
        var_r4 += 4;
        temp_r1 = arg0 + var_r2 + 0xA0;
        var_r2 += 1;
        *temp_r1 = 0;
    } while (var_r2 < 0x28);
    return arg0;
}
