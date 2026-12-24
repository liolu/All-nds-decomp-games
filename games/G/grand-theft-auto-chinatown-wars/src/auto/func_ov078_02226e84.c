/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov078_02226d98();              /* extern */

void func_ov078_02226e84(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        func_ov078_02226d98(var_r5, arg1);
        var_r4 += 1;
        var_r5 += 0x5C;
    } while (var_r4 < 3);
}
