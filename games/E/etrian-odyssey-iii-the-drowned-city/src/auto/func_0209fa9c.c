/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02029a90();                    /* extern */
s32 func_02036900();                        /* extern */
s32 func_0209f444();                                /* extern */

void func_0209fa9c(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = 6;
    if (arg0 != 2) {
        var_r5 = 0x10;
    }
    var_r4 = 0;
    if (var_r5 <= 0) {
        return;
    }
    do {
        func_02029a90(var_r4, func_02036900(func_0209f444(), var_r4));
        var_r4 += 1;
    } while (var_r4 < var_r5);
}
