/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200ff18();            /* extern */
s32 func_0200ff90();                /* extern */
s32 func_020100d8();                                /* extern */

s32 func_02010ccc(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020100d8();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200ff18(1, arg0);
    var_r0 = func_0200ff90(1, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
