#include "m2c.h"

extern s32 data_020d60a4;

s32 func_0204bdb0(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    data_020d60a4 = var_r0;
    return 1;
}
