#include "m2c.h"

s32 func_020aca44(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = arg0;
    if (var_r0 <= arg1) {
        var_r0 = arg1;
    }
    var_r1 = var_r0 * 0x14;
    if (var_r1 >= 0xC8) {
        var_r1 = 0xC8;
    }
    return var_r1;
}
