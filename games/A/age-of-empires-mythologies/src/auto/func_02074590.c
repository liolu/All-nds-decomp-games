/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d2710();               /* extern */

void func_02074590(s32 *arg0, s32 arg1, s32 *arg2) {
    s32 var_r0;

    var_r0 = *arg2;
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    func_020d2710(var_r0, 0, 1);
    *arg0 = 9;
}
