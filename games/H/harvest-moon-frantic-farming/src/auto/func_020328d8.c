#include "m2c.h"

M2C_UNK func_0202c314();                /* extern */
M2C_UNK func_02030740();            /* extern */
s32 func_020307b0();      /* extern */
s32 func_020308f8();                                /* extern */

s32 func_020328d8(M2C_UNK arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020308f8();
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
        func_0202c314(arg2, 0x50);
        goto block_8;
    }
block_8:
    func_02030740(0x14, arg0);
    var_r0 = func_020307b0(0x14, 2, arg1, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
