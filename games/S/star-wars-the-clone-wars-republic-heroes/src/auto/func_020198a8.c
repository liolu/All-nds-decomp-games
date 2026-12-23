/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201a70c();           /* extern */
s32 func_0206ab28();                             /* extern */

void func_020198a8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        var_r0 = func_0206ab28(0x34);
        if (var_r0 != 0) {
            var_r0 = func_0201a70c(var_r0, arg0 + 0x1D8, arg1, arg2);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    }
}
