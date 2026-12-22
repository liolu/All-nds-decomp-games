#include "m2c.h"

s32 func_0205b78c(); /* extern */
s32 func_0205bda0();      /* extern */

s32 func_0205bcc0(M2C_UNK arg0, M2C_UNK arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                  s32 argA, s32 argB, s32 argC, u8 argD) {
    s32 sp24;
    s32 sp20;
    s32 var_r0;
    s32 var_r0_2;

    if (func_0205b78c(arg0, arg1, &sp20, &sp24, arg4, arg5, arg6, arg8, argA, argB, argC, (s32) argD) == 0) {
        if (arg9 == 0) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = func_0205bda0(arg0, arg7, &sp20, &sp24);
        }
        *arg2 = sp20;
        *arg3 = sp24;
        return var_r0_2;
    }
    if (arg9 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_0205bda0(arg0, arg7, &sp20, &sp24);
    }
    *arg2 = sp20;
    *arg3 = sp24;
    return var_r0;
}
