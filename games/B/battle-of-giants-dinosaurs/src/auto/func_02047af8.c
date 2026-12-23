/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02046260();                    /* extern */
s32 func_020462ac();                   /* extern */
s32 func_02046394();                                /* extern */

s32 func_02047af8(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_02046394();
    if (var_r0 == 0) {
        if ((arg1 != 0) && (arg1 != 1)) {
            return 6;
        }
        func_02046260(0x19, arg0);
        var_r0 = func_020462ac(0x19, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
