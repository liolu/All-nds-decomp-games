/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d6658();            /* extern */
s32 func_020d66c8();           /* extern */
s32 func_020d6810();                                /* extern */

s32 func_020d8988(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020d6810();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if ((arg1 != 0) && (arg1 != 1)) {
        return 6;
    }
    func_020d6658(0x19, arg0);
    var_r0 = func_020d66c8(0x19, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
