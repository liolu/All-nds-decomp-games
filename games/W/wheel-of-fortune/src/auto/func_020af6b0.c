/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020af610();                             /* extern */
M2C_UNK func_020af738();                         /* extern */
s32 func_020af928();                                /* extern */
M2C_UNK func_020af994();                            /* extern */
s32 func_020af9ac();                                /* extern */
s32 func_020af9dc();                                /* extern */

s32 func_020af6b0(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_020af9dc() == 0) {
        return 0;
    }
    var_r0 = func_020af9ac();
    if (var_r0 == 0) {
        if (!(arg0 & 1)) {
            return 0;
        }
        if (func_020af928() > 0) {
            do {

            } while (func_020af610(0) != 0);
            temp_r0 = func_020af9ac();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_020af738(1);
    block_11:
        func_020af994();
        do {
            func_020af610(1);
            var_r0 = func_020af9ac();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
