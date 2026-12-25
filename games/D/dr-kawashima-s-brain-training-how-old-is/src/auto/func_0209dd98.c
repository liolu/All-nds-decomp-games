/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209dd98(s32 *arg0) {
    s32 var_r3;
    int var_r2;
    var_r3 = 0;
    var_r2 = 4;
    var_r2 = var_r2 + (-1);
    do {
        var_r3 += arg0[var_r2];
    } while (var_r2--);
    return var_r3;
}
