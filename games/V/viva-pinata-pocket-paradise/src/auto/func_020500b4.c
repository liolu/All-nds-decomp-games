/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020500b4(void *arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0x3C) - 1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    if (var_r0 <= var_r1) {
        if (var_r0 < 0) {
            var_r0 = 0;
        }
        var_r1 = var_r0;
    }
    return var_r1;
}
