/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02091b64();                    /* extern */
s32 func_02091bb0();                        /* extern */
s32 func_02091c98();                                /* extern */

s32 func_0209236c(s32 arg0) {
    s32 var_r0;

    var_r0 = func_02091c98();
    if (var_r0 == 0) {
        func_02091b64(1, arg0);
        var_r0 = func_02091bb0(1, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
