/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov063_02227c00();                      /* extern */
M2C_UNK func_ov063_02227e1c();              /* extern */
s32 func_ov063_02227ed4();                       /* extern */

void func_ov063_0222b5d8(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020af454();
    var_r4 = 0;
    if (func_ov063_02227ed4(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            func_ov063_02227e1c(temp_r5, var_r4);
            func_ov063_02227c00();
            var_r4 += 1;
        } while (var_r4 < func_ov063_02227ed4(temp_r5));
    }
}
