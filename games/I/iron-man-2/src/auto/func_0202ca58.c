/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202ca10();                                /* extern */

s32 func_0202ca58(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0202ca10();
    if (var_r0 == 0) {
        var_r0 = arg1 + 2;
    }
    return var_r0;
}
