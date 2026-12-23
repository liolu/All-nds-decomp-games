/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020f0440();                    /* extern */
s32 func_020f0498();                        /* extern */
s32 func_020f0520();                                /* extern */

s32 func_020f054c(s32 arg0) {
    s32 var_r0;

    var_r0 = func_020f0520();
    if (var_r0 == 0) {
        func_020f0440(1, arg0);
        var_r0 = func_020f0498(1, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
