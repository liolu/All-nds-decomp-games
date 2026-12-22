/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0203a32c();                         /* extern */
s32 func_0204e6ec();                    /* extern */

void func_0204e424(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    var_r0 = func_0203a32c(0x60);
    if (var_r0 != 0) {
        var_r0 = func_0204e6ec(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
}
