#include "m2c.h"

M2C_UNK func_02030740();            /* extern */
s32 func_020307b0();                /* extern */
s32 func_020308f8();                                /* extern */

s32 func_020313e4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020308f8();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02030740(1, arg0);
    var_r0 = func_020307b0(1, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
