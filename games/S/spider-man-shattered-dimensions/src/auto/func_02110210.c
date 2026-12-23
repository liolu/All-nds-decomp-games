/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02110390();     /* extern */

void func_02110210(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 3;
    if (arg2 == 0) {
        var_r3 = 0;
    }
    func_02110390(8, arg0, arg1, var_r3, 0);
}
