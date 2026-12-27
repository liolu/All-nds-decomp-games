/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02014478();            /* extern */
s32 func_020144f0();                /* extern */
s32 func_0201467c();                /* extern */

s32 func_0201599c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0201467c(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02014478(0xB, arg0);
    var_r0 = func_020144f0(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
