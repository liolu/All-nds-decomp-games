/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b68a8(s32 arg0, s32 arg1) {
    s32 var_r2_2;
    s32 var_r3;
    s32 var_r2;
    s8 *new_var;
    var_r3  = 0;
    new_var = (s8 *) arg0;
loop_1:
    if (var_r3 < 6) {
        var_r2 = *((s8 *) (new_var + var_r3));
        if (0 > ((s32) var_r2)) {
            var_r2 = 0 - var_r2;
        }
        var_r2_2 = var_r2 - 1;
    } else {
        var_r2_2 = var_r3;
    }

    if (arg1 == var_r2_2) {
        return var_r3;
    }
    var_r3 += 1;
    if (var_r3 >= 6) {
        return -1;
    }
    goto loop_1;
}
