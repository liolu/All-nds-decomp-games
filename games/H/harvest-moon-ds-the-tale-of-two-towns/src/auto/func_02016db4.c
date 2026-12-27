/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02014478();            /* extern */
s32 func_020144f0(); /* extern */
s32 func_02014638();                                /* extern */
M2C_UNK func_020281c4();                /* extern */

s32 func_02016db4(M2C_UNK arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02014638();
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
        func_020281c4(arg3, 0x50);
        goto block_8;
    }
block_8:
    func_02014478(0x27, arg0);
    var_r0 = func_020144f0(0x27, 3, arg1, arg3, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
