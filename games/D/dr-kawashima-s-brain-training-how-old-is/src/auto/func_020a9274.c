#include "m2c.h"

s32 func_020a9274(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;

    var_r1 = arg1 - arg0;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    var_r0 = 0;
    if (var_r1 > 0x26) {
        var_r0 = (var_r1 - 0x26) * 0xE;
    }
    return var_r0;
}
