#include "m2c.h"

s32 func_0209a3b0();                         /* extern */
s32 func_020c0fa0();                                /* extern */

s32 func_020c10d0(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = func_020c0fa0();
    temp_r0 = func_0209a3b0(arg0);
    if ((temp_r4 != 0) && (temp_r0 == 0)) {
        var_r5 = 1;
    }
    return var_r5;
}
