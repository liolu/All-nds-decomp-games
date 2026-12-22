/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020b946c();                   /* extern */
s32 func_020c48a8();                             /* extern */

s32 func_020c56f0(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if ((*func_020b946c(arg0, var_r4 + 1) & 4) && (func_020c48a8(var_r4) == 0)) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 4) {
        return 0;
    }
    goto loop_1;
}
