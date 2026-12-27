#include "m2c.h"

s32 func_0208bbd0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = arg4;
    if (arg0 > var_r4) {
        var_r4 = arg0;
    }
    var_r2  = arg0 + arg2;
    temp_r0 = arg4 + arg6;
    if (var_r2 >= temp_r0) {
        var_r2 = temp_r0;
    }
    if ((s32) (var_r2 - var_r4) > 0) {
        var_r4_2 = arg5;
        if (arg1 > var_r4_2) {
            var_r4_2 = arg1;
        }
        var_r1    = arg1 + arg3;
        temp_r0_2 = arg5 + arg7;
        if (var_r1 >= temp_r0_2) {
            var_r1 = temp_r0_2;
        }
        if ((s32) (var_r1 - var_r4_2) > 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
