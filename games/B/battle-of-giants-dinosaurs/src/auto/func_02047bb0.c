/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02046260();                    /* extern */
s32 func_020462ac();                   /* extern */
s32 func_020463c4();                   /* extern */

s32 func_02047bb0(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_020463c4(2, 7, 9);
    if (var_r0 == 0) {
        func_02046260(0x21, arg0);
        var_r0 = func_020462ac(0x21, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
