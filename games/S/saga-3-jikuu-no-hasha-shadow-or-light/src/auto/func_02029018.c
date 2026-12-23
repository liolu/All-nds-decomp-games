/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02029018(void *arg0) {
    s32 var_r0;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x84) >= (u32) M2C_FIELD(arg0, u32 *, 0x7C)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
