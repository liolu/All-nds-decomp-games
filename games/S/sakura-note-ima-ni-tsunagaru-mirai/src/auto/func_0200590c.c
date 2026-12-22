#include "m2c.h"

s32 func_020032f8();      /* extern */

s32 func_0200590c(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = arg0;
    if (arg2 != func_020032f8(arg1, 1, arg2, var_r5)) {
        var_r5 = 0;
    }
    return var_r5;
}
