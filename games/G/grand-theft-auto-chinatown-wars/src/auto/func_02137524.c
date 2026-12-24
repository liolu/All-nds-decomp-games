/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213747c();                             /* extern */
M2C_UNK func_021375a8();                         /* extern */
s32 func_021377a8();                                /* extern */
M2C_UNK func_02137814();                            /* extern */
s32 func_0213782c();                                /* extern */
s32 func_0213785c();                                /* extern */

s32 func_02137524(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_0213785c() == 0) {
        return 0;
    }
    var_r0 = func_0213782c();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_021377a8() > 0) {
            do {

            } while (func_0213747c(0) != 0);
            temp_r0 = func_0213782c();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_021375a8(1);
    block_11:
        func_02137814();
        do {
            func_0213747c(1);
            var_r0 = func_0213782c();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
