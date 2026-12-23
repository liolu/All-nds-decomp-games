/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02012bf8();                             /* extern */
M2C_UNK func_02012d20();                         /* extern */
s32 func_02012f10();                                /* extern */
M2C_UNK func_02012f7c();                            /* extern */
s32 func_02012f94();                                /* extern */
s32 func_02012fc4();                                /* extern */

s32 func_02012c98(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_02012fc4() == 0) {
        return 0;
    }
    var_r0 = func_02012f94();
    if (var_r0 == 0) {
        if (!(arg0 & 1)) {
            return 0;
        }
        if (func_02012f10() > 0) {
            do {

            } while (func_02012bf8(0) != 0);
            temp_r0 = func_02012f94();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_02012d20(1);
    block_11:
        func_02012f7c();
        do {
            func_02012bf8(1);
            var_r0 = func_02012f94();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
