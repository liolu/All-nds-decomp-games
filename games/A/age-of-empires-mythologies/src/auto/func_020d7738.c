/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d7748();                         /* extern */

void func_020d7738(s32 *arg0) {
    s32 var_r0;

    var_r0 = *arg0;
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    func_020d7748(var_r0);
}
