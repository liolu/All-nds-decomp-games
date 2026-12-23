/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b9e48();                    /* extern */

void func_020b9e30(s32 *arg0, s32 *arg1) {
    s32 var_r0;
    s32 var_r1;

    var_r1 = *arg1;
    if (var_r1 != 0) {
        var_r1 -= 4;
    }
    var_r0 = *arg0;
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    func_020b9e48(var_r0, var_r1);
}
