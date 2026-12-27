#include "m2c.h"

s32 func_ov002_021a662c(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0 - arg1;
    if (var_r0 > 0) {
        return 1;
    }
    if (var_r0 < 0) {
        var_r0 = -1;
    }
    return var_r0;
}
