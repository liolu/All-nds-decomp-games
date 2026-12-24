/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov099_0222563c();
s32 func_ov099_02225634();
s32 func_ov099_0222547c();
s32 func_ov099_022260ec(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov099_0222563c(arg0 + 0x2C) > 0) {
        temp_r5 = arg0 + 0x2C;
        do {
            if (func_ov099_0222547c(func_ov099_02225634(temp_r5, var_r4) + 0x1C) != 0) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < func_ov099_0222563c(temp_r5));
    }
    return -1;
}
