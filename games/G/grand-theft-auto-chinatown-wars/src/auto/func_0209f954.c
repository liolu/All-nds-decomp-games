/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02161d10;

s32 func_0209f954(s32 arg0) {
    u32 var_r3;
    u32 var_r4;
    s32 var_r5;
    s32 var_r6;
    void *var_r7;

    var_r3            = 0;
    *(M2C_UNK *) arg0 = &data_02161d10;
    var_r5            = 0;
    var_r6            = arg0;
    do {
        var_r4 = 0;
        var_r7 = arg0 + var_r5;
        do {
            var_r4 += 1;
            M2C_FIELD(var_r7, s32 *, 0x24) = 0;
            var_r7 += 0x10;
        } while (var_r4 < 2U);
        M2C_FIELD(var_r6, s32 *, 4)    = 0;
        M2C_FIELD(var_r6, s32 *, 0x14) = 0;
        M2C_FIELD(var_r6, s32 *, 0x44) = -1;
        var_r3 += 1;
        var_r5 += 4;
        var_r6 += 4;
    } while (var_r3 < 4U);
    return arg0;
}
