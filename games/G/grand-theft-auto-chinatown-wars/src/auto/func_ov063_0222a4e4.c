/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov063_02227ed4();
s32 func_ov063_02227e1c();
s32 func_ov063_0222a51c();
s32 func_ov063_0222a4e4(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov063_02227ed4(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            if (func_ov063_0222a51c(func_ov063_02227e1c(temp_r5, var_r4)) != 0) {
                return 1;
            }
            var_r4 += 1;
        } while (var_r4 < func_ov063_02227ed4(temp_r5));
    }
    return 0;
}
