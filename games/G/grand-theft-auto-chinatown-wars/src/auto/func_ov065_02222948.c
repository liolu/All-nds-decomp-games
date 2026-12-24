/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov065_02222780();              /* extern */
M2C_UNK func_ov065_02222968();                      /* extern */

void func_ov065_02222948(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov065_02222780(arg0 + 0x4CC, var_r4);
        func_ov065_02222968();
        var_r4 += 1;
    } while (var_r4 < 2);
}
