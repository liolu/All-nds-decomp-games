/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02039fd8(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
