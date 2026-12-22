#include "m2c.h"

M2C_UNK func_0200dc40();                         /* extern */
M2C_UNK func_0200dcc4();                         /* extern */
s32 func_02017904();                        /* extern */
M2C_UNK func_0202f88c();                         /* extern */
M2C_UNK func_020597e4();                /* extern */

void func_02040b34(s32 arg0) {
    s32 var_r5;

    func_0200dc40(arg0 + 4);
    var_r5 = func_02017904(arg0 + 0x1C, 0);
    if (var_r5 != 0) {
        do {
            func_020597e4(var_r5, 1);
            var_r5 = func_02017904(arg0 + 0x1C, var_r5);
        } while (var_r5 != 0);
    }
    func_0202f88c(arg0 + 0x28);
    func_0200dcc4(arg0 + 4);
}
