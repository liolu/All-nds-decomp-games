/* compiler: dsi/1.1p1 */
#include "m2c.h"

s16 func_0204aa88(s32 arg0) {
    s16 var_r1;

    var_r1 = 0;
loop_1:
    if (!(arg0 & (1 << var_r1))) {
        var_r1 += 1;
        if ((s32) var_r1 < 0xD) {
            goto loop_1;
        }
    }
    if ((s32) var_r1 >= 0xD) {
        var_r1 = -1;
    }
    return var_r1;
}
