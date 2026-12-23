/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02115e5c();                             /* extern */
M2C_UNK func_02115f88();                         /* extern */
s32 func_02116188();                                /* extern */
M2C_UNK func_021161f4();                            /* extern */
s32 func_0211620c();                                /* extern */
s32 func_0211623c();                                /* extern */

s32 func_02115f04(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_0211623c() == 0) {
        return 0;
    }
    var_r0 = func_0211620c();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_02116188() > 0) {
            do {

            } while (func_02115e5c(0) != 0);
            temp_r0 = func_0211620c();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_02115f88(1);
    block_11:
        func_021161f4();
        do {
            func_02115e5c(1);
            var_r0 = func_0211620c();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
