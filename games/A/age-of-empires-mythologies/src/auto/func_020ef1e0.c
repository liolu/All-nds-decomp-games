/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021041ec();                   /* extern */

s32 func_020ef1e0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = func_021041ec(arg0, 3, 0);
    if (arg1 != 0) {
        var_r2 = temp_r0 & ~4;
    } else {
        var_r2 = temp_r0 | 4;
    }
    if (func_021041ec(arg0, 4, var_r2) == 0) {
        return 1;
    }
    return 0;
}
