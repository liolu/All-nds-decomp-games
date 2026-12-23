/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02033ab8();                             /* extern */

void func_02039160(s32 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_02033ab8(arg1);
    if (var_r0 <= -1) {
        var_r0 = 0x13;
    }
    *arg0 = var_r0;
}
