#include "m2c.h"

M2C_UNK func_0200dc40();                         /* extern */
M2C_UNK func_0200dcc4();                         /* extern */
s32 func_02017904();                        /* extern */
s32 func_0201791c();                        /* extern */
s32 func_0202cc8c();                             /* extern */
s32 func_0202ccfc();                             /* extern */
M2C_UNK func_0202ceac();                    /* extern */
M2C_UNK func_0202f8cc();                         /* extern */

void func_0202cf4c(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_0200dc40(arg0 + 0xAC);
    var_r5 = func_02017904(arg0, 0);
    if (var_r5 != 0) {
        do {
            if (func_0202cc8c(var_r5) == 2) {
                temp_r4 = func_0201791c(arg0, var_r5);
                func_0200dcc4(arg0 + 0xAC);
                func_0202ceac(arg0, func_0202ccfc(var_r5));
                func_0200dc40(arg0 + 0xAC);
                var_r5 = temp_r4;
            }
            var_r5 = func_02017904(arg0, var_r5);
        } while (var_r5 != 0);
    }
    func_0200dcc4(arg0 + 0xAC);
    func_0202f8cc(arg0 + 0xC);
}
