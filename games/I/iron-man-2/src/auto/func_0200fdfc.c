/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200fd34();                    /* extern */
s32 func_0200fd70();                        /* extern */
s32 func_0200fdb4();                                /* extern */

s32 func_0200fdfc(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0200fdb4();
    if (var_r0 == 0xFF) {
        var_r0 = func_0200fd70(arg0, arg1);
        if (var_r0 == 0xFF) {
            func_0200fd34(arg0, arg1);
            var_r0 = 0;
        }
    }
    return var_r0;
}
