#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0207f7e8(); /* extern */

void func_ov002_021b152c(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    var_r0 = func_02029168(0x18);
    if (var_r0 != 0) {
        var_r0 = func_0207f7e8(var_r0, arg1, 0xD6, 0x38, 0x60, 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
}
