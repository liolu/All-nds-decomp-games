/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020d8ca0();                                /* extern */

s32 func_020d8ad8(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_020d8ca0() == 0) {
        return 1;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    if (var_r0 == 0) {
        return 0;
    }
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (var_r0_2 != 0) {
        var_r0_2 -= 4;
    }
    if (var_r0_2 == 0) {
        return 0;
    }
    return 1;
}
