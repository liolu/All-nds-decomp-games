#include "m2c.h"

s32 func_02017904();
s32 func_ov001_021d08ec(s32 arg0) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = 0;
    var_r1 = func_02017904(arg0 + 4, 0);
    if (var_r1 != 0) {
        do {
            var_r4 += 1;
            var_r1 = func_02017904(arg0 + 4, var_r1);
        } while (var_r1 != 0);
    }
    return var_r4;
}
