/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0204dac8();                             /* extern */

s32 func_0205b260(void *arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    var_r1 = var_r0;
    if (var_r0 != 0) {
        var_r1 = var_r0 - 4;
    }
    if (var_r1 != 0) {
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        return func_0204dac8(var_r0);
    }
    return 0;
}
