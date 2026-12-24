/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov101_02226218();                      /* extern */
M2C_UNK func_ov101_02226344();              /* extern */

void func_ov101_02226324(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov101_02226344(arg0 + 0x10B8, var_r4);
        func_ov101_02226218();
        var_r4 += 1;
    } while (var_r4 < 2);
}
