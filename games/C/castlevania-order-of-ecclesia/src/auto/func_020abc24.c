#include "m2c.h"

s32 func_020abda8();                             /* extern */

s32 func_020abc24(void) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_020abda8(var_r4) != 0) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 3) {
        return 0;
    }
    goto loop_1;
}
