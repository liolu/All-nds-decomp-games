/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02034e70();                             /* extern */

void func_0203a31c(s32 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_02034e70(arg1);
    if (var_r0 <= -1) {
        var_r0 = 1;
    }
    *arg0 = var_r0;
}
