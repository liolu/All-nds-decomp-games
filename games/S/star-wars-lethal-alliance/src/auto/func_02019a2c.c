#include "m2c.h"

s32 func_02019a2c(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = 0;
    if ((arg1 >= 1) && (arg1 <= 4)) {
        return 1;
    }
    if ((arg1 > 4) && (arg1 <= 8)) {
        return 2;
    }
    if ((arg1 > 8) && (arg1 <= 0xC)) {
        return 3;
    }
    if (arg1 > 0xC) {
        var_r0 = 4;
    }
    return var_r0;
}
