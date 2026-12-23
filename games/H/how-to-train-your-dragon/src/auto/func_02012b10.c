/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012a48();                    /* extern */
s32 func_02012a84();                        /* extern */
s32 func_02012ac8();                                /* extern */

s32 func_02012b10(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_02012ac8();
    if (var_r0 == 0xFF) {
        var_r0 = func_02012a84(arg0, arg1);
        if (var_r0 == 0xFF) {
            func_02012a48(arg0, arg1);
            var_r0 = 0;
        }
    }
    return var_r0;
}
