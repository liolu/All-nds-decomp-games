/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020120c8();                    /* extern */
M2C_UNK func_020120fc();                    /* extern */
s32 func_0206c3fc();                             /* extern */
s32 func_0206c44c();                                /* extern */
M2C_UNK func_0206c4ac();                    /* extern */
s32 func_0206c528();                             /* extern */

s32 func_020121f8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = func_0206c3fc(0x9C);
    if (var_r4 != 0) {
        var_r4 = func_0206c44c();
    }
    func_020120c8(var_r4, arg1);
    func_020120fc(var_r4, arg2);
    func_0206c4ac(func_0206c528(arg0 + 8), var_r4);
    return var_r4;
}
