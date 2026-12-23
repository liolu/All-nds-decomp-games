/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200370c();                                /* extern */

s32 func_020923f0(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if ((M2C_FIELD(arg0, s32 *, 0x10) != 0) && (func_0200370c() == 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
