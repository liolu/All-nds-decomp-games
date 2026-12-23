/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db778();                             /* extern */

s32 func_020dc800(s32 arg0) {
    s32 var_r0;

    var_r0 = func_020db778(arg0 + 0x10);
    if (var_r0 > 0x5F) {
        var_r0 = 0x5F;
    }
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
