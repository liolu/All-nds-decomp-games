#include "m2c.h"

s32 func_0207f9f0(s32 arg0) {
    s32 var_r0;
    u32 temp_r3;

    temp_r3 = arg0 - 1;
    var_r0  = 0;
    if (temp_r3 > 9U) {
        return 0;
    }
    if (0x381 & (1 << temp_r3)) {
        var_r0 = 1;
    }
    return var_r0;
}
