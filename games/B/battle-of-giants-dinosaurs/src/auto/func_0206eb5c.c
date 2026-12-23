/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207097c();                                /* extern */

void func_0206eb5c(void *arg0) {
    s32 var_r0;
    s8 var_r4;

    var_r4 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        var_r0 = func_0207097c();
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) && ((u32) ((u32) (M2C_FIELD(arg0, s32 *, 0x94) << 0xB) >> 0x1B) >= 0x1FU)) {
        var_r4 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x9C) = var_r4;
}
