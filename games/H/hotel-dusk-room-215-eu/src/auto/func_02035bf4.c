#include "m2c.h"

s32 func_02035c20();                                /* extern */
s32 func_02035d4c();                         /* extern */

s32 func_02035bf4(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02035c20() == 0) {
        var_r4 = func_02035d4c(arg0);
    }
    return var_r4;
}
