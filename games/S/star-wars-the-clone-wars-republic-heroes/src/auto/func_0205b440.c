/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205abf8();                    /* extern */
s32 func_0205ac44();                        /* extern */
s32 func_0205ad2c();                                /* extern */

s32 func_0205b440(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0205ad2c();
    if (var_r0 == 0) {
        func_0205abf8(1, arg0);
        var_r0 = func_0205ac44(1, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
