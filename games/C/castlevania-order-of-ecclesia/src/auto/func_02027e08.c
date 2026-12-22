#include "m2c.h"

s32 func_02027d74();                             /* extern */

s32 func_02027e08(void) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_02027d74(var_r4) == 0) {
        return 0;
    }
    var_r4 += 1;
    if (var_r4 > 0xB) {
        return 1;
    }
    goto loop_1;
}
