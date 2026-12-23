/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02041444();                             /* extern */
M2C_UNK func_02041570();                         /* extern */
s32 func_02041770();                                /* extern */
M2C_UNK func_020417dc();                            /* extern */
s32 func_020417f4();                                /* extern */
s32 func_02041824();                                /* extern */

s32 func_020414ec(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_02041824() == 0) {
        return 0;
    }
    var_r0 = func_020417f4();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_02041770() > 0) {
            do {

            } while (func_02041444(0) != 0);
            temp_r0 = func_020417f4();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_02041570(1);
    block_11:
        func_020417dc();
        do {
            func_02041444(1);
            var_r0 = func_020417f4();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
