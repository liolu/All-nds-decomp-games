#include "m2c.h"

M2C_UNK func_02025960();            /* extern */
s32 func_020259d0();                /* extern */
s32 func_02025b60();                /* extern */

s32 func_02026b10(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02025b60(1, 7);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02025960(9, arg0);
    var_r0 = func_020259d0(9, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
