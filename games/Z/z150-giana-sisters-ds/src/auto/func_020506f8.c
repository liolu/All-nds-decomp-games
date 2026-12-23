/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02051284();                                /* extern */

s32 func_020506f8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = func_02051284();
    if (var_r0 == 0) {
        var_r0 = arg2;
    }
    return var_r0;
}
