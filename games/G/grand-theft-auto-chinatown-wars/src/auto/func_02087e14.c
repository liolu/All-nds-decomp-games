/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02087e04();                                /* extern */

s32 func_02087e14(void) {
    s32 var_r0;

    var_r0 = func_02087e04();
    if (var_r0 <= 0) {
        var_r0 = 0 - var_r0;
    }
    if (var_r0 < 2) {
        return 1;
    }
    return 0;
}
