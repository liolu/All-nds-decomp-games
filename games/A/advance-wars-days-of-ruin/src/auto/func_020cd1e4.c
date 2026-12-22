#include "m2c.h"

s32 func_020cce64();                             /* extern */
s32 func_020d1980();                             /* extern */
s32 func_020d19b4();                             /* extern */

s32 func_020cd1e4(void) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    var_r4 = 1;
loop_1:
    if ((func_020d19b4(var_r4) != 0) && (func_020cce64(var_r4) == 1)) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 5) {
        var_r4_2 = 1;
    loop_6:
        if ((func_020d19b4(var_r4_2) != 0) && (func_020cce64(var_r4_2) == 2)) {
            return 0;
        }
        var_r4_2 += 1;
        if (var_r4_2 >= 5) {
            var_r4_3 = 1;
        loop_11:
            if ((func_020d1980(var_r4_3) != 0) && (func_020cce64(var_r4_3) == 1)) {
                return 1;
            }
            var_r4_3 += 1;
            if (var_r4_3 >= 5) {
                return 0;
            }
            goto loop_11;
        }
        goto loop_6;
    }
    goto loop_1;
}
