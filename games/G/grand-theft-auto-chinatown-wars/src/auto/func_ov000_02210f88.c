/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_022098dc();
void func_ov000_02210290();
s32 func_ov000_02210f88(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    if (*(M2C_UNK *) arg0 != 0) {
        var_r4 = 0;
        var_r5 = arg0 + 4;
        do {
            if (arg1 == func_ov000_022098dc(var_r5)) {
                func_ov000_02210290(arg0 + 4 + (var_r4 * 4));
                *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 - 1);
                return 1;
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < 3);
    }
    return 0;
}
