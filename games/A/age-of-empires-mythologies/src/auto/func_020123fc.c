/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201241c();                                /* extern */

s32 func_020123fc(void) {
    s32 var_r0;

    var_r0 = func_0201241c() - 3;
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}
