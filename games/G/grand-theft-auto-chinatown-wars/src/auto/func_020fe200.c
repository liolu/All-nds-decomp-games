/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fe200(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;

    var_r0 = arg0;
    if (arg1 == *(M2C_UNK *) var_r0) {
        *(M2C_UNK *) var_r0 = 0;
    }
    var_r4 = 0;
    do {
        if (M2C_FIELD(var_r0, s32 *, 4) == arg1) {
            M2C_FIELD(var_r0, s32 *, 4) = 0;
        }
        var_r4 += 1;
        var_r0 += 4;
    } while (var_r4 < 8);
    return var_r0;
}
