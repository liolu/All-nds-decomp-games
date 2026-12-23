/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201109c();          /* extern */
s32 func_020159d8();                                /* extern */
M2C_UNK func_020159e4();                            /* extern */

void func_020111e0(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_020159d8() != 0) {
            func_020159e4();
        }
    }
    func_0201109c(var_r4, 0, 0, 1);
}
