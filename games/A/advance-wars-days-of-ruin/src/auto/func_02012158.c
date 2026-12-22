#include "m2c.h"

M2C_UNK func_020112b4();            /* extern */
s32 func_02011324();                /* extern */
s32 func_020114b4();                /* extern */

s32 func_02012158(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020114b4(1, 1);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020112b4(4, arg0);
    var_r0 = func_02011324(4, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
