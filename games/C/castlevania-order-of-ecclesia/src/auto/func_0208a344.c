#include "m2c.h"

s32 func_0208b93c();                /* extern */
s32 func_0208d1a8();       /* extern */
s32 func_0208d514();                                /* extern */

s32 func_0208a344(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (arg0 != 0) {
        if (func_0208d514() != 0) {
            var_r4 = func_0208d1a8(arg1, arg2, 0);
        }
    } else {
        var_r4 = func_0208b93c(arg1, arg2);
    }
    return var_r4;
}
