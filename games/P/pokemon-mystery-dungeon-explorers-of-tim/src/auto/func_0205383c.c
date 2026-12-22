#include "m2c.h"

s32 func_020445b0();                                /* extern */

s32 func_0205383c(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_020445b0();
    if ((arg1 != 2) && (arg1 != 3) && (arg1 != 4) && (arg1 != 5)) {
        if ((u32) (u8) (arg1 + 0xF7) <= 1U) {
            goto block_7;
        }
    } else {
    block_7:
        var_r0 += 1;
    }
    if (var_r0 > 0xF) {
        var_r0 = 0xF;
    }
    return var_r0;
}
