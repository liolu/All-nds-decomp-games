/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202320c(s32, M2C_UNK);                    /* extern */

s32 func_020abe10(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r0;

    var_r0 = func_0202320c((arg1 - arg0) * 0xC8, arg2);
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if (var_r0 >= 0xC8) {
        var_r0 = 0xC8;
    }
    return var_r0;
}
