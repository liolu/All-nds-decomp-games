/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211b3ac();                    /* extern */
s32 func_0211b3f8();                        /* extern */
s32 func_0211b4e0();                                /* extern */

s32 func_0211bde4(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0211b4e0();
    if (var_r0 == 0) {
        func_0211b3ac(1, arg0);
        var_r0 = func_0211b3f8(1, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
