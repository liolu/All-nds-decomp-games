#include "m2c.h"

s32 func_020350dc();                                /* extern */
s32 func_02035208();                         /* extern */

s32 func_020350b0(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020350dc() == 0) {
        var_r4 = func_02035208(arg0);
    }
    return var_r4;
}
