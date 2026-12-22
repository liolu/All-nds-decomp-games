/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204ad9c();                     /* extern */

s32 func_020a4158(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 1;
loop_1:
    if (var_r4 <= 0x63) {
        if (arg1 >= func_0204ad9c(arg0, (s8) var_r4)) {
            var_r4 += 1;
            goto loop_1;
        }
    } else {
        var_r4 = 0x64;
    }
    return var_r4 - 1;
}
