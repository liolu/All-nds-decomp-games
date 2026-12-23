/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dc8ec();                             /* extern */
s32 func_02129a14();                        /* extern */

s32 func_020ae164(s32 *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0_2 = *arg0;
    if (var_r0_2 != 0) {
        var_r0_2 -= 4;
    }
    var_r0 = func_02129a14(func_020dc8ec(var_r0_2) * arg1, 0x64);
    if (var_r0 <= arg2) {
        var_r0 = arg2;
    }
    return var_r0;
}
