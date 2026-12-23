/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02091b64();                    /* extern */
s32 func_02091bb0();                        /* extern */
s32 func_02091cc8();                        /* extern */

s32 func_02092544(s32 arg0) {
    s32 var_r0;

    var_r0 = func_02091cc8(1, 5);
    if (var_r0 == 0) {
        func_02091b64(0xB, arg0);
        var_r0 = func_02091bb0(0xB, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
