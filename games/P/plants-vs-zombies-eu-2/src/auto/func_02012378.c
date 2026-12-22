/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200ff18();            /* extern */
s32 func_0200ff90();           /* extern */
s32 func_020100d8();                                /* extern */

s32 func_02012378(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020100d8();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if ((arg1 != 0) && (arg1 != 1)) {
        return 6;
    }
    func_0200ff18(0x19, arg0);
    var_r0 = func_0200ff90(0x19, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
