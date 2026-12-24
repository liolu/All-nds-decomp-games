/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1664();                    /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_ov050_02225910();              /* extern */

void func_ov050_022258c8(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov050_02225910(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 3);
    if (func_020aa570(arg0 + 0x5C) != 0) {
        func_020a1664(arg0 + 0x5C, 0);
    }
    if (func_020aa570(arg0 + 0x64) != 0) {
        func_020a1664(arg0 + 0x64, 0);
    }
    func_020af454(arg0);
}
