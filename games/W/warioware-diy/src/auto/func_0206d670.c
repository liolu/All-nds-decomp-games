#include "m2c.h"

s32 func_0206c9fc();                /* extern */
s32 func_0206cad4();                                /* extern */
s32 func_0206cb14();                    /* extern */

s32 func_0206d670(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;

    if (arg2 != 2) {
        if (func_0206cad4() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (func_0206cb14(arg0, func_0206c9fc(arg1, 0)) != 0) {
        return 1;
    }
    return 0;
}
