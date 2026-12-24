/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();                             /* extern */
M2C_UNK func_020ed000();             /* extern */

void func_020ed324(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    sp0    = arg0;
    var_r5 = 0;
    var_r4 = 5;
    if ((arg3 > 0) && (arg3 < 4)) {
        var_r4 = arg3;
    }
    if ((arg3 < 0) && (arg3 > -4)) {
        var_r5 = 0 - arg3;
    }
    if (var_r5 < var_r4) {
        do {
            if (func_01ff8a88(0xFF) > arg1) {
                sp4 = *arg2;
                func_020ed000(sp0, var_r5, &sp4);
            }
            var_r5 += 1;
        } while (var_r5 < var_r4);
    }
}
