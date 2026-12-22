/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005424();                /* extern */
M2C_UNK func_0200ff18();            /* extern */
s32 func_0200ff90();      /* extern */
s32 func_020100d8();                                /* extern */

s32 func_02012238(M2C_UNK arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020100d8();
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
        func_02005424(arg2, 0x50);
        goto block_8;
    }
block_8:
    func_0200ff18(0x14, arg0);
    var_r0 = func_0200ff90(0x14, 2, arg1, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
