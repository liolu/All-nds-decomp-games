/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203064c();                             /* extern */

void func_0203541c(s32 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0203064c(arg1);
    if (var_r0 <= -1) {
        var_r0 = 1;
    }
    *arg0 = var_r0;
}
