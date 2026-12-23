/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02044ea0();                             /* extern */

void func_02044f34(s32 *arg0, s32 arg1) {
    s32 *var_r5;

    if (func_02044ea0(arg1) != 0) {
        var_r5 = arg1 + 0x94;
    } else {
        var_r5 = arg1 + 0x68;
    }
    *arg0 = *var_r5;
}
