/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200ff18();            /* extern */
s32 func_0200ff90();                /* extern */
s32 func_0201011c();                /* extern */

s32 func_02011084(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0201011c(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200ff18(0xB, arg0);
    var_r0 = func_0200ff90(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
