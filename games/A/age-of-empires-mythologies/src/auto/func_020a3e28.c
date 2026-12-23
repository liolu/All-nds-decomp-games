/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3e8c();                      /* extern */
M2C_UNK func_020a4d2c();                         /* extern */

void func_020a3e28(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    func_020a4d2c(var_r0);
    func_020a3e8c(arg0);
}
