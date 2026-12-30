#include "m2c.h"

s32 func_02066fbc();                                /* extern */
M2C_UNK func_020670b0();                     /* extern */
s32 func_020cd730();                                /* extern */

s32 func_0206706c(M2C_UNK arg0) {
    s32 var_r4;

    if (func_02066fbc() == 0) {
        func_020670b0(arg0);
        return 0;
    }
    if (func_020cd730() != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020670b0(arg0);
    return var_r4;
}
