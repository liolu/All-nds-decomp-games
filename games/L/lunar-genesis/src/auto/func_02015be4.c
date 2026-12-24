#include "m2c.h"

s32 func_02015be4(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if ((u32) M2C_FIELD((arg0 + var_r2), u8 *, 8) <= 9U) {
        var_r2 += 1;
        if (var_r2 < 0xB) {
            goto loop_1;
        }
    }
    return var_r2;
}
