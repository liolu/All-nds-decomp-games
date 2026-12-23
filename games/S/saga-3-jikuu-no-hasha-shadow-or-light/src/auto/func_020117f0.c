/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02011750();                             /* extern */
M2C_UNK func_02011878();                         /* extern */
s32 func_02011a68();                                /* extern */
M2C_UNK func_02011ad4();                            /* extern */
s32 func_02011aec();                                /* extern */
s32 func_02011b1c();                                /* extern */

s32 func_020117f0(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_02011b1c() == 0) {
        return 0;
    }
    var_r0 = func_02011aec();
    if (var_r0 == 0) {
        if (!(arg0 & 1)) {
            return 0;
        }
        if (func_02011a68() > 0) {
            do {

            } while (func_02011750(0) != 0);
            temp_r0 = func_02011aec();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_02011878(1);
    block_11:
        func_02011ad4();
        do {
            func_02011750(1);
            var_r0 = func_02011aec();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
