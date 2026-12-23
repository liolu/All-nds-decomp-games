/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208eb30();                    /* extern */
s32 func_0208eb7c();                   /* extern */
s32 func_0208ec64();                                /* extern */

s32 func_0208f964(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0208ec64();
    if (var_r0 == 0) {
        if ((arg1 != 0) && (arg1 != 1)) {
            return 6;
        }
        func_0208eb30(0x19, arg0);
        var_r0 = func_0208eb7c(0x19, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
