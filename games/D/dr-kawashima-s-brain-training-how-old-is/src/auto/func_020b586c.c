/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b586c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = arg1 >> 1;
    if (arg1 == 0) {
        return 0;
    }
    var_r1 = arg0 % arg1;
    if (var_r1 > temp_r4) {
        return var_r1 - arg1;
    }
    if (var_r1 <= (s32) (0 - temp_r4)) {
        var_r1 += arg1;
    }
    return var_r1;
}
