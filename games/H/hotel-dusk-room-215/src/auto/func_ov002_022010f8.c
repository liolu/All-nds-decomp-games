#include "m2c.h"

s32 func_ov002_02201130();              /* extern */

s32 func_ov002_022010f8(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_ov002_02201130(arg0, var_r4) == 0) {
        return 0;
    }
    var_r4 += 1;
    if (var_r4 >= 0x14) {
        return 1;
    }
    goto loop_1;
}
