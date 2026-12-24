/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov067_022227f8();                      /* extern */
M2C_UNK func_ov067_02222830();              /* extern */

void func_ov067_022227d8(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov067_02222830(arg0 + 0x1F0, var_r4);
        func_ov067_022227f8();
        var_r4 += 1;
    } while (var_r4 < 9);
}
