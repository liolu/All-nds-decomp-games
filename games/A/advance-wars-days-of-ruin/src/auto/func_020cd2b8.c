#include "m2c.h"

s32 func_020cce64();                             /* extern */
s32 func_020d1980();                             /* extern */

s32 func_020cd2b8(void) {
    s32 var_r4;

    var_r4 = 1;
loop_1:
    if ((func_020d1980(var_r4) != 0) && (func_020cce64(var_r4) == 3)) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 5) {
        return 0;
    }
    goto loop_1;
}
