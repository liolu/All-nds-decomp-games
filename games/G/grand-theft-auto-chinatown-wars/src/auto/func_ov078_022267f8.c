/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov078_02225f3c();                   /* extern */
M2C_UNK func_ov078_0222681c();                   /* extern */

void func_ov078_022267f8(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        func_ov078_02225f3c(var_r5);
        var_r4 += 1;
        var_r5 += 0x5C;
    } while (var_r4 < 4);
    func_ov078_0222681c(arg0 + 0x18C);
}
