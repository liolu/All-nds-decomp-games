/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02014478();            /* extern */
s32 func_020144f0();                /* extern */
s32 func_02014638();                                /* extern */

s32 func_020154f4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02014638();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02014478(1, arg0);
    var_r0 = func_020144f0(1, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
