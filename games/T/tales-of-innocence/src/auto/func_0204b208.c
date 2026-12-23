/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02049e90();                    /* extern */
s32 func_02049edc();                   /* extern */
s32 func_02049ff4();                   /* extern */

s32 func_0204b208(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_02049ff4(2, 7, 9);
    if (var_r0 == 0) {
        func_02049e90(0x21, arg0);
        var_r0 = func_02049edc(0x21, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
