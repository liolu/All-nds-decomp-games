/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200ca28();                             /* extern */

s32 func_021001cc(s32 *arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = *arg0;
    var_r1 = var_r0;
    if (var_r0 != 0) {
        var_r1 = var_r0 - 4;
    }
    if (var_r1 == 0) {
        return 0;
    }
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    return func_0200ca28(var_r0 + 0x6C);
}
