/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0207895c();                    /* extern */

void func_02078994(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0207895c(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x13);
}
