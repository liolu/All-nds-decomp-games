/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02013a8c();                                /* extern */

s32 func_02013a6c(void) {
    s32 var_r0;

    var_r0 = func_02013a8c() - 3;
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}
