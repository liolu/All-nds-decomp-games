/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020122ac();             /* extern */
M2C_UNK func_020139c8();                            /* extern */
s32 func_020355ec();                    /* extern */
s32 func_0203a32c();                         /* extern */

void func_020129c4(void *arg0) {
    s32 var_r0;

    func_020139c8();
    func_020122ac(arg0, 3);
    var_r0 = func_0203a32c(0x5C);
    if (var_r0 != 0) {
        var_r0 = func_020355ec(var_r0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
}
