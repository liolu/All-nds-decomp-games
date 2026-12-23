/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d18a0();                    /* extern */
s32 func_020d18ec();                   /* extern */
s32 func_020d19d4();                                /* extern */

s32 func_020d2fb0(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_020d19d4();
    if (var_r0 == 0) {
        if ((arg1 != 0) && (arg1 != 1)) {
            return 6;
        }
        func_020d18a0(0x19, arg0);
        var_r0 = func_020d18ec(0x19, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
