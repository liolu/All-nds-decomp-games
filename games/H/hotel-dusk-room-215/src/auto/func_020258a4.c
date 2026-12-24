#include "m2c.h"

f32 func_020258a4(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 var_r4;

    var_r4 = arg3;
    if (arg1 < arg2) {
        return arg2;
    }
    if (!(arg1 > var_r4)) {
        var_r4 = arg1;
    }
    return var_r4;
}
