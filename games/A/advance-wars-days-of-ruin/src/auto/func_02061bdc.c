#include "m2c.h"

M2C_UNK func_02060a60();                       /* extern */
s32 func_02060cc4();                             /* extern */

void func_02061bdc(void *arg0) {
    s32 sp0;
    s32 var_r5;

    var_r5 = M2C_FIELD(arg0, s32 *, 0x5D0);
    if (var_r5 == 0) {
        return;
    }
    sp0 = var_r5;
    if (var_r5 != 0) {
        do {
            var_r5 = func_02060cc4(var_r5);
            func_02060a60(&sp0);
            sp0 = var_r5;
        } while (var_r5 != 0);
    }
    M2C_FIELD(arg0, s32 *, 0x5D0) = 0;
}
