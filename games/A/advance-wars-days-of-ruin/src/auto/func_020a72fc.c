#include "m2c.h"

s32 func_020a72fc(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0;
    if (arg1 == 0) {
        return var_r0;
    }
    if (var_r0 == 0x16) {
        var_r0 = 0x1B;
    }
    return var_r0;
}
