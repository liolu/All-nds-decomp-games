#include "m2c.h"

s32 func_0205b1ac();                         /* extern */
s32 func_0205c130();                                /* extern */

s32 func_0205b6e8(M2C_UNK arg0, s32 arg1) {
    s32 var_r0;

    if (func_0205c130() != 0) {
        if (arg1 == func_0205b1ac(arg0)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
