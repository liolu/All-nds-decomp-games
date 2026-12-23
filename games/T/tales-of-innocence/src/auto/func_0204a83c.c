/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02049e90();                    /* extern */
s32 func_02049edc();                        /* extern */
s32 func_02049ff4();                        /* extern */

s32 func_0204a83c(s32 arg0) {
    s32 var_r0;

    var_r0 = func_02049ff4(1, 5);
    if (var_r0 == 0) {
        func_02049e90(0xB, arg0);
        var_r0 = func_02049edc(0xB, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
