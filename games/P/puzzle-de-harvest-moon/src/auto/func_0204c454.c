#include "m2c.h"

M2C_UNK func_02042c50();                /* extern */
M2C_UNK func_0204a27c();            /* extern */
s32 func_0204a2ec();      /* extern */
s32 func_0204a434();                                /* extern */

s32 func_0204c454(M2C_UNK arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0204a434();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 > 3U) {
        return 6;
    }
    if (arg1 != 0) {
        if (arg2 == 0) {
            return 6;
        }
        func_02042c50(arg2, 0x50);
        goto block_8;
    }
block_8:
    func_0204a27c(0x14, arg0);
    var_r0 = func_0204a2ec(0x14, 2, arg1, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
