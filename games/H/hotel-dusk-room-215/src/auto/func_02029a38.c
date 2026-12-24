#include "m2c.h"

extern u16 data_0211018c;

s32 func_02029a38(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = 0;
    if (arg1 == data_0211018c) {
        if (arg2 == 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    if (arg2 == 1) {
        var_r0 = 1;
    }
    return var_r0;
}
