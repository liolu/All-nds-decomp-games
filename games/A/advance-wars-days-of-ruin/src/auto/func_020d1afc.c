#include "m2c.h"

s32 func_020d1938();                             /* extern */
s32 func_020d19b4();                             /* extern */

s32 func_020d1afc(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 1;
    var_r5 = 0;
    do {
        if ((func_020d1938(var_r6) != 0) && (func_020d19b4(var_r6) != 0)) {
            var_r5 = 1;
        }
        var_r6 += 1;
    } while (var_r6 < 5);
    return var_r5;
}
