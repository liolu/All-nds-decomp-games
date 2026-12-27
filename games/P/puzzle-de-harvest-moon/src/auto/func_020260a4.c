#include "m2c.h"

s32 func_020260a4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r3;
    s32 var_r4;

    var_r0_2 = arg0;
    var_r1   = arg1;
    var_r4   = var_r0_2 + arg2;
    temp_r2  = arg4 + arg6;
    if (var_r4 >= temp_r2) {
        var_r4 = temp_r2;
    }
    if (var_r0_2 <= (s32) arg4) {
        var_r0_2 = (s32) arg4;
    }
    if ((s32) (var_r4 - var_r0_2) > 0) {
        var_r3  = var_r1 + arg3;
        temp_r0 = arg5 + arg7;
        if (var_r3 >= temp_r0) {
            var_r3 = temp_r0;
        }
        if (var_r1 <= (s32) arg5) {
            var_r1 = (s32) arg5;
        }
        if ((s32) (var_r3 - var_r1) > 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
