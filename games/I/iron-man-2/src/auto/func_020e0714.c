/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e0c04();                                /* extern */

s32 func_020e0714(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_020e0c04() == 0) {
        return 1;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    if (var_r0 == 0) {
        return 0;
    }
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x50);
    if (var_r0_2 != 0) {
        var_r0_2 -= 4;
    }
    if (var_r0_2 == 0) {
        return 0;
    }
    return 1;
}
