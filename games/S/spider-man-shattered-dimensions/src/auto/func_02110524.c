/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02110484();                             /* extern */
M2C_UNK func_021105ac();                         /* extern */
s32 func_0211079c();                                /* extern */
M2C_UNK func_02110808();                            /* extern */
s32 func_02110820();                                /* extern */
s32 func_02110850();                                /* extern */

s32 func_02110524(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_02110850() == 0) {
        return 0;
    }
    var_r0 = func_02110820();
    if (var_r0 == 0) {
        if (!(arg0 & 1)) {
            return 0;
        }
        if (func_0211079c() > 0) {
            do {

            } while (func_02110484(0) != 0);
            temp_r0 = func_02110820();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_021105ac(1);
    block_11:
        func_02110808();
        do {
            func_02110484(1);
            var_r0 = func_02110820();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
