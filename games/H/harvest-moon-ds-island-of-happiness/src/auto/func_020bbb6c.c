#include "m2c.h"

s32 func_020bbb6c(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = arg0;
    if (arg1 < 0xD) {
        return arg1;
    }
    if ((arg1 >= 0xD) && (arg1 <= 0x20)) {
        if (arg1 < 0x17) {
            var_r0_2 = 0xD;
        } else {
            var_r0_2 = 0xE;
        }
        return var_r0_2;
    }
    if (arg1 > 0x20) {
        var_r0 = arg1 - 0x12;
    }
    return var_r0;
}
