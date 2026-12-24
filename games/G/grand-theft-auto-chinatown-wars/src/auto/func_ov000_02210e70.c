/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_022098dc();
s32 func_ov000_02210e70(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    if (*(M2C_UNK *) arg0 != 0) {
        var_r4 = 0;
        var_r5 = arg0 + 4;
        do {
            if (func_ov000_022098dc(var_r5) != 0) {
                return func_ov000_022098dc(arg0 + 4 + (var_r4 * 4));
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < 3);
    }
    return 0;
}
