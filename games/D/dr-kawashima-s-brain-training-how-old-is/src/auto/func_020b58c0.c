/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202320c(s32, s32);                        /* extern */

s32 func_020b58c0(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    var_r4 = arg1;
    if (var_r5 < 0) {
        var_r5 = 0 - var_r5;
    }
    if (var_r4 < 0) {
        var_r4 = 0 - var_r4;
    }
    if (var_r5 == 0) {
        return var_r4;
    }
    if (var_r4 == 0) {
        return var_r5;
    }
    if (var_r5 > var_r4) {
        return var_r5 + func_0202320c((var_r4 * var_r4) + var_r5, var_r5 * 2);
    }
    return var_r4 + func_0202320c((var_r5 * var_r5) + var_r4, var_r4 * 2);
}
