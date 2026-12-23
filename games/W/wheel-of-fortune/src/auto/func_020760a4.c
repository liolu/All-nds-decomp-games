/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020760a4(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
