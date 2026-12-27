#include "m2c.h"

s32 func_02056934();                        /* extern */

s32 func_0202a08c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r2;
    s32 var_r4;

    if (arg3 <= arg4) {
        return arg2;
    }
    if ((s32) (arg1 - arg2) < 0) {
        var_r4 = 1;
    } else {
        var_r4 = -1;
    }
    var_r2 = arg2 - arg1;
    if (var_r2 < 0) {
        var_r2 = 0 - var_r2;
    }
    return (var_r4 * func_02056934(var_r2 * arg4, arg3)) + arg1;
}
