/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02046260();                    /* extern */
s32 func_020462ac();                        /* extern */
s32 func_02046394();                                /* extern */

s32 func_02046ad0(s32 arg0) {
    s32 var_r0;

    var_r0 = func_02046394();
    if (var_r0 == 0) {
        func_02046260(1, arg0);
        var_r0 = func_020462ac(1, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
