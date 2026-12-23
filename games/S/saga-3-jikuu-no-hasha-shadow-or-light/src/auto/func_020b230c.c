/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020b21a4();                    /* extern */

void func_020b230c(s32 arg0) {
    s32 var_r4;

    var_r4 = 3;
    do {
        func_020b21a4(var_r4, arg0);
        var_r4 += 1;
    } while (var_r4 < 0xC);
}
