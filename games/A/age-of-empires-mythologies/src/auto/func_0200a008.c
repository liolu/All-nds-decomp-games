/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009f40();                    /* extern */
s32 func_02009f7c();                        /* extern */
s32 func_02009fc0();                                /* extern */

s32 func_0200a008(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_02009fc0();
    if (var_r0 == 0xFF) {
        var_r0 = func_02009f7c(arg0, arg1);
        if (var_r0 == 0xFF) {
            func_02009f40(arg0, arg1);
            var_r0 = 2;
        }
    }
    return var_r0;
}
