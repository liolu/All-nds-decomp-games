/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02049e90();                    /* extern */
s32 func_02049edc();              /* extern */
s32 func_02049fc4();                                /* extern */
M2C_UNK func_02057560();                    /* extern */

s32 func_0204b178(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = func_02049fc4();
    if (var_r0 == 0) {
        if (arg1 > 3U) {
            return 6;
        }
        if (arg1 != 0) {
            if (arg2 == 0) {
                return 6;
            }
            func_02057560(arg2, 0x50);
            goto block_7;
        }
    block_7:
        func_02049e90(0x14, arg0);
        var_r0 = func_02049edc(0x14, 2, arg1, arg2);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
