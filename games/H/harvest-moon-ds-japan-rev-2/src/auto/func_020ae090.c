/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020ae148();                                /* extern */
s32 func_020ae294();                         /* extern */
s32 func_020ae30c();                         /* extern */

s32 func_020ae090(M2C_UNK arg0) {
    s32 var_r0;

    if (func_020ae148() != 0) {
        if (func_020ae30c(arg0) != 0) {
            return 1;
        }
        if (func_020ae294(arg0) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
