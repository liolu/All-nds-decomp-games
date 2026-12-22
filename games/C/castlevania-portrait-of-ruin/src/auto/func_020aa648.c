/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c84c();                /* extern */
s32 func_020a7998();                                /* extern */
s32 func_020a7a98(); /* extern */
M2C_UNK func_020a7bc4();            /* extern */

s32 func_020aa648(M2C_UNK arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020a7998();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 > 3U) {
        return 6;
    }
    if (arg1 != 0) {
        if (arg3 == 0) {
            return 6;
        }
        func_0209c84c(arg3, 0x50);
        goto block_8;
    }
block_8:
    func_020a7bc4(0x27, arg0);
    var_r0 = func_020a7a98(0x27, 3, arg1, arg3, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
