/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02095f44();                             /* extern */
M2C_UNK func_02096070();                         /* extern */
s32 func_02096270();                                /* extern */
M2C_UNK func_020962dc();                            /* extern */
s32 func_020962f4();                                /* extern */
s32 func_02096324();                                /* extern */

s32 func_02095fec(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_02096324() == 0) {
        return 0;
    }
    var_r0 = func_020962f4();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_02096270() > 0) {
            do {

            } while (func_02095f44(0) != 0);
            temp_r0 = func_020962f4();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_02096070(1);
    block_11:
        func_020962dc();
        do {
            func_02095f44(1);
            var_r0 = func_020962f4();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
