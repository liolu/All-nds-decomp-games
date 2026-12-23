/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0216bbc4();                             /* extern */
M2C_UNK func_0216bcf0();                         /* extern */
s32 func_0216bef0();                                /* extern */
M2C_UNK func_0216bf5c();                            /* extern */
s32 func_0216bf74();                                /* extern */
s32 func_0216bfa4();                                /* extern */

s32 func_0216bc6c(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_0216bfa4() == 0) {
        return 0;
    }
    var_r0 = func_0216bf74();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_0216bef0() > 0) {
            do {

            } while (func_0216bbc4(0) != 0);
            temp_r0 = func_0216bf74();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_0216bcf0(1);
    block_11:
        func_0216bf5c();
        do {
            func_0216bbc4(1);
            var_r0 = func_0216bf74();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
