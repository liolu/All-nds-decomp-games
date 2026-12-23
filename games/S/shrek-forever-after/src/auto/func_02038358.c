/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02038310();                                /* extern */

s32 func_02038358(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_02038310();
    if (var_r0 == 0) {
        var_r0 = arg1 + 2;
    }
    return var_r0;
}
