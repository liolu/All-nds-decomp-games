/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020545cc(void *arg0) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    var_r2  = 1;
    var_r3  = 1;
    if ((temp_r1 != 1) && (temp_r1 != 3)) {
        var_r3 = 0;
    }
    if ((var_r3 == 0) && (M2C_FIELD(arg0, s32 *, 8) == 0)) {
        var_r2 = 0;
    }
    return var_r2;
}
