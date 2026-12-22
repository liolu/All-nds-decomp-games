/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200198c();                                /* extern */
M2C_UNK func_0200199c();                            /* extern */
M2C_UNK func_0200ca4c(); /* extern */

void func_0200cc4c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_0200198c() != 0) {
            func_0200199c();
        }
    }
    func_0200ca4c(var_r4, 0, 0, 1);
}
