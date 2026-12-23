/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020468e0();                    /* extern */

void func_02046840(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020468e0(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 5);
}
