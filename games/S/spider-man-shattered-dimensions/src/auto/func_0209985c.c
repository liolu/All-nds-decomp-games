/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02099844();                    /* extern */

void func_0209985c(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if ((1 << var_r4) & arg1) {
            func_02099844(arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 0xE);
}
