/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d6658();            /* extern */
s32 func_020d66c8(); /* extern */
s32 func_020d6810();                                /* extern */

s32 func_020d89d8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020d6810();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020d6658(0x1D, arg0);
    var_r0 = func_020d66c8(0x1D, 4, arg1, arg2, arg3, (s32) arg4);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
