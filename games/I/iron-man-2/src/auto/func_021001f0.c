/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c594();                    /* extern */
M2C_UNK func_0200c69c();                    /* extern */

void func_021001f0(s32 *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = *arg0;
    var_r0 = var_r4;
    if (var_r4 != 0) {
        var_r0 = var_r4 - 4;
    }
    if (var_r0 != 0) {
        if (var_r4 != 0) {
            var_r4 -= 4;
        }
        func_0200c594(var_r4 + 0x6C, 1);
        func_0200c69c(var_r4 + 0x6C, arg1);
    }
}
