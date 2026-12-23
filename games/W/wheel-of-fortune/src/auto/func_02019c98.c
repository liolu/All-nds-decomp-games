/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020958ac();                                /* extern */

void func_02019c98(void *arg0) {
    s8 var_r0;

    if ((func_020958ac() != 0) && (M2C_FIELD(arg0, u8 *, 0x154) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x76) = var_r0;
}
