/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020eebd0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 (*arg4)(s32, s32), s32 *arg5) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r5;

    sp0    = arg0;
    var_r4 = 0;
    sp4    = arg1;
    sp8    = arg3;
    var_r5 = arg2 - 1;
    *arg5  = 0;
    if (var_r5 >= 0) {
        do {
            temp_r6 = (s32) (var_r4 + var_r5) >> 1;
            temp_r0 = arg4(sp4 + (temp_r6 * sp8), sp0);
            if (temp_r0 == 0) {
                *arg5 = 1;
            }
            if (temp_r0 < 0) {
                var_r4 = temp_r6 + 1;
            } else {
                var_r5 = temp_r6 - 1;
            }
        } while (var_r4 <= var_r5);
    }
    return sp4 + (var_r4 * sp8);
}
