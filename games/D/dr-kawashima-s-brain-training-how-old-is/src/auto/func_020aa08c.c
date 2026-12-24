/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020aa08c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_r10;
    s32 temp_r10_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;

    temp_r10 = arg2 - arg0;
    temp_r9  = arg3 - arg1;
    temp_r8  = (temp_r9 * (arg6 - arg0)) - (temp_r10 * (arg7 - arg1));
    temp_r6  = (temp_r9 * (arg4 - arg0)) - (temp_r10 * (arg5 - arg1));
    if ((temp_r8 != 0) && (temp_r6 != 0)) {
        if (temp_r8 > 0) {
            var_r7 = 1;
        } else {
            var_r7 = 0;
        }
        if (temp_r6 > 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        if (var_r7 == var_r6) {
            return 0;
        }
        goto block_10;
    }
block_10:
    temp_r10_2 = arg6 - arg4;
    temp_r9_2  = arg7 - arg5;
    temp_r8_2  = (temp_r9_2 * (arg2 - arg4)) - (temp_r10_2 * (arg3 - arg5));
    temp_r6_2  = (temp_r9_2 * (arg0 - arg4)) - (temp_r10_2 * (arg1 - arg5));
    if ((temp_r8_2 != 0) && (temp_r6_2 != 0)) {
        if (temp_r8_2 > 0) {
            var_r7_2 = 1;
        } else {
            var_r7_2 = 0;
        }
        if (temp_r6_2 > 0) {
            var_r6_2 = 1;
        } else {
            var_r6_2 = 0;
        }
        if (var_r7_2 == var_r6_2) {
            return 0;
        }
        goto block_20;
    }
block_20:
    if (((arg0 < arg4) && (arg0 < arg6) && (arg2 < arg4) && (arg2 < arg6)) ||
        ((arg0 > arg4) && (arg0 > arg6) && (arg2 > arg4) && (arg2 > arg6)) ||
        ((arg1 < arg5) && (arg1 < arg7) && (arg3 < arg5) && (arg3 < arg7)) ||
        ((arg1 > arg5) && (arg1 > arg7) && (arg3 > arg5) && (arg3 > arg7))) {
        return 0;
    }
    return 1;
}
