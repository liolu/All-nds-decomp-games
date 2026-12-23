/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e980();                    /* extern */
s32 func_0200e9d8();                        /* extern */
s32 func_0200eab4();                                /* extern */

s32 func_0200f21c(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0200eab4();
    if (var_r0 == 0) {
        func_0200e980(1, arg0);
        var_r0 = func_0200e9d8(1, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
