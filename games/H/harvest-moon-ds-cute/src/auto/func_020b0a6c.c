#include "m2c.h"

s32 func_020b09c4();                                /* extern */
M2C_UNK func_020b09e4(s32);                         /* extern */
s32 func_02130a50(s32);                             /* extern */

s32 func_020b0a6c(s32 arg0) {
    s32 var_r4;

    if (func_020b09c4() == 0) {
        if (func_02130a50(arg0 + 4) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020b09e4(arg0);
        return var_r4;
    }
    return 0;
}
