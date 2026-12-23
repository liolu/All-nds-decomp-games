/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200f0ac();                    /* extern */
M2C_UNK func_02093d90();                  /* extern */

void func_0209be04(void *arg0, s32 arg1) {
    s32 sp0;
    s32 var_r0;
    s32 var_r1;

    var_r1                       = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    var_r0                       = var_r1;
    if (var_r1 != 0) {
        var_r0 = var_r1 - 4;
    }
    if (var_r0 != 0) {
        if (var_r1 != 0) {
            var_r1 -= 4;
        }
        func_02093d90(&sp0, var_r1);
        func_0200f0ac(sp0, arg1);
    }
}
