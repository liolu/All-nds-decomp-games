/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cc7f8();                        /* extern */
s32 func_020cc8a8();                                /* extern */

s32 func_020cc81c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020cc8a8();
    var_r0  = func_020cc7f8(arg0, arg1);
    if (temp_r4 != 0) {
        var_r0 = 0 - var_r0;
    }
    return var_r0;
}
