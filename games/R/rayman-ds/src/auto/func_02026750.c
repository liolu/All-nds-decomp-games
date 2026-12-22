/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02026750(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 < 0) {
        return var_r0 + 0x6487;
    }
    if (var_r0 >= 0x6487) {
        var_r0 += 0xFFFF9B79;
    }
    return var_r0;
}
