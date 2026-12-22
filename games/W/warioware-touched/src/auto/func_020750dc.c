/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207449c();                /* extern */
s32 func_020744b8();                                /* extern */
s32 func_020748f4();                                /* extern */
s32 func_020751fc(); /* extern */
extern M2C_UNK func_02074fac;

s32 func_020750dc(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_020744b8();
    if (var_r4 == 0) {
        var_r4 = func_020751fc(arg0, &func_02074fac, func_020748f4(), arg0, arg1);
        if (var_r4 != 0) {
            func_0207449c(arg0, var_r4);
        }
    }
    return var_r4;
}
