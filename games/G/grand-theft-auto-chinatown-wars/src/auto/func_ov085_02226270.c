/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov085_0222283c();                      /* extern */
M2C_UNK func_ov085_02222b4c();                      /* extern */
M2C_UNK func_ov085_022262ac();              /* extern */
M2C_UNK func_ov085_022262b4();              /* extern */

void func_ov085_02226270(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    func_020af454();
    var_r4 = 0;
    do {
        func_ov085_022262ac(arg0 + 0x1C, var_r4);
        func_ov085_0222283c();
        var_r4 += 1;
    } while (var_r4 < 3);
    var_r4_2 = 0;
    do {
        func_ov085_022262b4(arg0 + 0x100, var_r4_2);
        func_ov085_02222b4c();
        var_r4_2 += 1;
    } while (var_r4_2 < 0xF);
}
