/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                                /* extern */

s32 func_0200f31c(void) {
    s32 var_r0;

    var_r0 = func_02017714() - 3;
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}
