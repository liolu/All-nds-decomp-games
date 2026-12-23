/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205abf8();                    /* extern */
s32 func_0205ac44();                   /* extern */
s32 func_0205ad5c();                   /* extern */

s32 func_0205c168(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0205ad5c(2, 7, 9);
    if (var_r0 == 0) {
        func_0205abf8(0x21, arg0);
        var_r0 = func_0205ac44(0x21, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
