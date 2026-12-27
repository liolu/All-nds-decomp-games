#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0207eaec();                    /* extern */

void func_0207ca24(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    var_r0 = func_02029168(0xC);
    if (var_r0 != 0) {
        var_r0 = func_0207eaec(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x44) = var_r0;
}
