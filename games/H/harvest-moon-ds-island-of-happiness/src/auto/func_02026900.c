#include "m2c.h"

M2C_UNK func_02025960();            /* extern */
s32 func_020259d0();                /* extern */
s32 func_02025b18();                                /* extern */

s32 func_02026900(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02025b18();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02025960(1, arg0);
    var_r0 = func_020259d0(1, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
