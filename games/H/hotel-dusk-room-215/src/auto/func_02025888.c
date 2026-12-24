#include "m2c.h"

s32 func_02025888(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r3;

    var_r3 = arg3;
    if (arg1 < arg2) {
        return arg2;
    }
    if (arg1 <= var_r3) {
        var_r3 = arg1;
    }
    return var_r3;
}
