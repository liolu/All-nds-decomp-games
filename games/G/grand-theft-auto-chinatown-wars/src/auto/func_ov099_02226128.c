/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov099_02226170();
s32 func_ov099_02225d10();
s32 func_ov099_02226168();
s32 func_ov099_02226128(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov099_02226170(arg0 + 0x1E8) > 0) {
        do {
            if (func_ov099_02226168(func_ov099_02225d10(arg0 + 0x1E8, var_r4)) != 0) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < func_ov099_02226170(arg0 + 0x1E8));
    }
    return -1;
}
