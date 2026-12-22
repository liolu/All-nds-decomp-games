/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d6658();            /* extern */
s32 func_020d66c8();       /* extern */
s32 func_020d6858();       /* extern */

s32 func_020d8ab0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020d6858(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020d6658(0x21, arg0);
    var_r0 = func_020d66c8(0x21, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
