/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0206a9e0();                                /* extern */

s32 func_0206ab54(void *arg0) {
    s32 var_r0;

    if (func_0206a9e0() >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = var_r0;
    return 1;
}
