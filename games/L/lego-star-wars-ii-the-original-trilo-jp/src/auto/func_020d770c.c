/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d6658();            /* extern */
s32 func_020d66c8();                /* extern */
s32 func_020d6858();                /* extern */

s32 func_020d770c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020d6858(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020d6658(0xB, arg0);
    var_r0 = func_020d66c8(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
