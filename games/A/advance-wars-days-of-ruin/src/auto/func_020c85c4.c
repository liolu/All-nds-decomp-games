#include "m2c.h"

M2C_UNK func_02007e98();       /* extern */
s32 func_020be324();                    /* extern */
s32 func_020c7ea8();                                /* extern */
s32 func_020c8664();                /* extern */

u8 func_020c85c4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    u8 var_r0;

    temp_r4 = func_020c7ea8();
    func_02007e98(0, arg1, 0x6F8);
    if (func_020be324(temp_r4, arg1) == 0) {
        return 0U;
    }
    if (func_020c8664(arg0, arg1) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
