/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200490c();                             /* extern */
s32 func_0200bd04();                   /* extern */

void func_020a86e8(void *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0200490c(8);
    if (var_r0 != 0) {
        var_r0 = func_0200bd04(var_r0, arg1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
