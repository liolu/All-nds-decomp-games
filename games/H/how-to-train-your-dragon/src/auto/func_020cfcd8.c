/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cfc30();                             /* extern */
M2C_UNK func_020cfd5c();                         /* extern */
s32 func_020cff5c();                                /* extern */
M2C_UNK func_020cffc8();                            /* extern */
s32 func_020cffe0();                                /* extern */
s32 func_020d0010();                                /* extern */

s32 func_020cfcd8(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_020d0010() == 0) {
        return 0;
    }
    var_r0 = func_020cffe0();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_020cff5c() > 0) {
            do {

            } while (func_020cfc30(0) != 0);
            temp_r0 = func_020cffe0();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_020cfd5c(1);
    block_11:
        func_020cffc8();
        do {
            func_020cfc30(1);
            var_r0 = func_020cffe0();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
