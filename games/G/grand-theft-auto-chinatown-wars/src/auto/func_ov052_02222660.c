/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov052_02221a4c();                      /* extern */
M2C_UNK func_ov052_02221b2c();              /* extern */

void func_ov052_02222660(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov052_02221b2c(arg0 + 0x50, var_r5);
        func_ov052_02221a4c();
        var_r5 += 1;
    } while (var_r5 < 2);
}
