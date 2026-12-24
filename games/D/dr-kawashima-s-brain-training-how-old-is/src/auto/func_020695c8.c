#include "m2c.h"

s32 func_020018e8(s32, s32);                        /* extern */

s32 func_020695c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r4;

    var_r4 = arg3;
    if (arg1 != arg2) {
        var_r4 += func_020018e8((arg0 - arg1) * (arg4 - var_r4), arg2 - arg1);
    }
    return var_r4;
}
