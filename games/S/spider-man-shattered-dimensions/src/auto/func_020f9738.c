/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020f9738(u32 *arg0, void **arg1) {
    s32 var_r2;
    u32 temp_r3;

    var_r2  = 0;
    temp_r3 = M2C_FIELD(*arg1, u32 *, 8);
    if (temp_r3 < 0x1D6U) {
        var_r2 = 1;
    }
    if (var_r2 == 0) {
        *arg0 = 0x1D6;
        return;
    }
    *arg0 = temp_r3;
}
