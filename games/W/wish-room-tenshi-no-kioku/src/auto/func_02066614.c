#include "m2c.h"

s32 func_02066564();                                /* extern */
M2C_UNK func_02066658();                     /* extern */
s32 func_020cb874();                                /* extern */

s32 func_02066614(M2C_UNK arg0) {
    s32 var_r4;

    if (func_02066564() == 0) {
        func_02066658(arg0);
        return 0;
    }
    if (func_020cb874() != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02066658(arg0);
    return var_r4;
}
