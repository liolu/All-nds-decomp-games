/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200bd54(); /* extern */
s32 func_02033d70();                                /* extern */
M2C_UNK func_02033d80();                            /* extern */

void func_0200bf54(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_02033d70() != 0) {
            func_02033d80();
        }
    }
    func_0200bd54(var_r4, 0, 0, 1);
}
