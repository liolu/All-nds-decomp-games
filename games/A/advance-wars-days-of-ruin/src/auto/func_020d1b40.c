#include "m2c.h"

s32 func_020d19b4();                             /* extern */
s32 func_020d3214();                             /* extern */

s32 func_020d1b40(void) {
    s32 var_r4;

    var_r4 = 1;
loop_1:
    if ((func_020d19b4(var_r4) != 0) && (func_020d3214(var_r4) != 0)) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 5) {
        return 0;
    }
    goto loop_1;
}
