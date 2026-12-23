/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020edbd8();                             /* extern */
M2C_UNK func_020edd00();                         /* extern */
s32 func_020edef0();                                /* extern */
M2C_UNK func_020edf5c();                            /* extern */
s32 func_020edf74();                                /* extern */
s32 func_020edfa4();                                /* extern */

s32 func_020edc78(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_020edfa4() == 0) {
        return 0;
    }
    var_r0 = func_020edf74();
    if (var_r0 == 0) {
        if (!(arg0 & 1)) {
            return 0;
        }
        if (func_020edef0() > 0) {
            do {

            } while (func_020edbd8(0) != 0);
            temp_r0 = func_020edf74();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_020edd00(1);
    block_11:
        func_020edf5c();
        do {
            func_020edbd8(1);
            var_r0 = func_020edf74();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
