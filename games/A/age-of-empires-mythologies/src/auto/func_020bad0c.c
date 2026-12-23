/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020bad1c();                         /* extern */

void func_020bad0c(s32 *arg0) {
    s32 var_r0;

    var_r0 = *arg0;
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    func_020bad1c(var_r0);
}
