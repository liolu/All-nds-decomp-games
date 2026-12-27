#include "m2c.h"

s32 func_ov008_021e9a44();          /* extern */
s32 func_ov008_021e9b1c();                          /* extern */
s32 func_ov008_021e9b5c();              /* extern */

s32 func_ov008_021ea6b8(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;

    if (arg2 != 2) {
        if (func_ov008_021e9b1c() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (func_ov008_021e9b5c(arg0, func_ov008_021e9a44(arg1, 0)) != 0) {
        return 1;
    }
    return 0;
}
