/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_02042a44(void *arg0) {
    s32 var_r1;
    u32 temp_r1;
    u32 var_r0;

    var_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r1 != 0) {
        var_r1 -= 4;
    }
    if (var_r1 == 0) {
        return 0U;
    }
    temp_r1 = M2C_FIELD(arg0, u32 *, 0xC);
    if (1 & temp_r1) {
        var_r0 = 0;
    } else {
        var_r0 = temp_r1;
    }
    if (var_r0 != 0) {
        return 4U;
    }
    return temp_r1 >> 1;
}
