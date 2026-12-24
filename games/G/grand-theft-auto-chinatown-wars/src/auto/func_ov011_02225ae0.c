/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov011_02225ad8();
s32 func_ov011_02225ae0(s32 arg0, s32 *arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    if (func_ov011_02225ad8(arg0) > 0) {
        var_r5 = arg0;
        do {
            if (*arg1 == *(M2C_UNK *) var_r5) {
                return var_r4;
            }
            var_r5 += 4;
            var_r4 += 1;
        } while (var_r4 < func_ov011_02225ad8(arg0));
    }
    return -1;
}
