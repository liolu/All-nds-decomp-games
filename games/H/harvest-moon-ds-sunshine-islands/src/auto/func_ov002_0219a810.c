#include "m2c.h"

s32 func_ov002_0219a810(s32 *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r3;

    var_r1 = arg1;
    if (arg2 != 0) {
        var_r3 = 4;
    } else {
        var_r3 = 0xC;
    }
    if (var_r1 < var_r3) {
        *arg0 = 0;
    } else {
        var_r1 -= var_r3;
        *arg0 = 2;
    }
    return var_r1;
}
