#include "m2c.h"

M2C_UNK func_020b4c80();            /* extern */
s32 func_020b4cf0();                /* extern */
s32 func_020b4e38();                                /* extern */

s32 func_020b5c38(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020b4e38();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020b4c80(1, arg0);
    var_r0 = func_020b4cf0(1, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
