/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0209757c();                    /* extern */

void func_0207dd44(void *arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r1 = var_r0;
    if (var_r0 != 0) {
        var_r1 = var_r0 - 4;
    }
    if (var_r1 != 0) {
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        func_0209757c(var_r0, 0x496E5F5F);
    }
}
