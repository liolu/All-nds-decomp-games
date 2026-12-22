/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0205cea0(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 += 0xFFFF;
    }
    return var_r1;
}
