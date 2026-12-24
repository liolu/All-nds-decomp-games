/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov098_022240d4();              /* extern */
s32 func_ov098_02224154();                  /* extern */

void func_ov098_02228b78(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov098_022240d4(func_ov098_02224154(arg0 + 0x1C, var_r5), arg1);
        var_r5 += 1;
    } while (var_r5 < 3);
}
