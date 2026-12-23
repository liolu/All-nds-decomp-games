/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f2d04();                 /* extern */

s32 func_020f5114(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = *arg0;
    var_r0  = func_020f2d04(arg0, temp_r4 + 0x5F0, arg1);
    if (var_r0 == 0) {
        var_r0 = func_020f2d04(arg0, temp_r4 + 0x5F0, arg2);
        if (var_r0 == 0) {
            var_r0 = 0;
        }
    }
    return var_r0;
}
