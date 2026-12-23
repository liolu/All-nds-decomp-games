/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d26e8();                        /* extern */

s32 func_0207b8d0(s32 arg0, s32 *arg1) {
    s32 var_r0;

    var_r0 = *arg1;
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    if (func_020d26e8(var_r0, 1) == 0) {
        return 1;
    }
    return 0;
}
