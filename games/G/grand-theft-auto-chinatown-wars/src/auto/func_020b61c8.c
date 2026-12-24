/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b5d68();                        /* extern */

s32 func_020b61c8(s32 *arg0) {
    s32 var_r0;
    s32 var_r5;

    var_r0 = *arg0;
    if (var_r0 == 0) {
        return 0;
    }
    var_r5 = 0;
    do {
        var_r5 += 1;
        var_r0 = func_020b5d68(var_r0, 1);
    } while (var_r0 != 0);
    return var_r5;
}
