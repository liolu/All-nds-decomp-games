/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02014478();            /* extern */
s32 func_020144f0();       /* extern */
s32 func_0201467c();       /* extern */

s32 func_02017040(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0201467c(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02014478(0x21, arg0);
    var_r0 = func_020144f0(0x21, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
