/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov084_02222668();                      /* extern */
M2C_UNK func_ov084_022228c0();              /* extern */
s32 func_ov084_02222aa4();                       /* extern */

void func_ov084_022230f0(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020af454();
    var_r4 = 0;
    if (func_ov084_02222aa4(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            func_ov084_022228c0(temp_r5, var_r4);
            func_ov084_02222668();
            var_r4 += 1;
        } while (var_r4 < func_ov084_02222aa4(temp_r5));
    }
}
