/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206a510();            /* extern */
s32 func_0206a9b4(); /* extern */
s32 func_0206aa80(); /* extern */

s32 func_0206ad10(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 sp4;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;

    func_0206a510(arg1, arg2);
    var_r5 = 1;
    var_r4 = func_0206a9b4(arg0, arg1, arg2, arg3, 1);
    if ((var_r4 != 0) && (func_0206aa80(arg1, arg0, 0xE5, &sp4) != 0)) {
        var_r0 = var_r4 - sp4;
        if (var_r0 < 1) {
            var_r4 = 1;
        } else {
            if (var_r4 > 1) {
                if (var_r4 < var_r0) {
                    var_r0 = var_r4;
                }
                var_r5 = var_r0;
            }
            var_r4 = var_r5;
        }
    }
    return var_r4;
}
