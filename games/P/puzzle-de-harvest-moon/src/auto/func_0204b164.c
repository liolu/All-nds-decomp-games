#include "m2c.h"

M2C_UNK func_0204a27c();            /* extern */
s32 func_0204a2ec();                /* extern */
s32 func_0204a47c();                /* extern */

s32 func_0204b164(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0204a47c(1, 7);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0204a27c(9, arg0);
    var_r0 = func_0204a2ec(9, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
