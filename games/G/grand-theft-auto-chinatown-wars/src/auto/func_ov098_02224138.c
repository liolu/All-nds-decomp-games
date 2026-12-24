/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov098_02223fe8();                      /* extern */
M2C_UNK func_ov098_02224154();              /* extern */

void func_ov098_02224138(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov098_02224154(arg0 + 0x1C, var_r5);
        func_ov098_02223fe8();
        var_r5 += 1;
    } while (var_r5 < 3);
}
