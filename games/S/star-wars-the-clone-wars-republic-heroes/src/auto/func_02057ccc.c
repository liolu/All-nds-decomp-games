/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02057c24();                             /* extern */
M2C_UNK func_02057d50();                         /* extern */
s32 func_02057eac();                                /* extern */
M2C_UNK func_02057f18();                            /* extern */
s32 func_02057f30();                                /* extern */
s32 func_02057f60();                                /* extern */

s32 func_02057ccc(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_02057f60() == 0) {
        return 0;
    }
    var_r0 = func_02057f30();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_02057eac() > 0) {
            do {

            } while (func_02057c24(0) != 0);
            temp_r0 = func_02057f30();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_02057d50(1);
    block_11:
        func_02057f18();
        do {
            func_02057c24(1);
            var_r0 = func_02057f30();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
