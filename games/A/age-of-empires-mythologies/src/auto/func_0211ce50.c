/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144e0();                    /* extern */
M2C_UNK func_0211b3ac();                    /* extern */
s32 func_0211b3f8();         /* extern */
s32 func_0211b4e0();                                /* extern */

s32 func_0211ce50(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = func_0211b4e0();
    if (var_r0 == 0) {
        if (arg1 > 3U) {
            return 6;
        }
        if (arg1 != 0) {
            if (arg3 == 0) {
                return 6;
            }
            func_021144e0(arg3, 0x50);
            goto block_7;
        }
    block_7:
        func_0211b3ac(0x27, arg0);
        var_r0 = func_0211b3f8(0x27, 3, arg1, arg3, arg2);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
