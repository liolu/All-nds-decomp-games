#include "m2c.h"

M2C_UNK func_01ff9558();             /* extern */

s32 func_01ff963c(void **arg0, s32 arg1, s32 arg2) {
    void *var_r4;

    var_r4 = *arg0;
    do {
        if (M2C_FIELD(var_r4, s16 *, 0x14) != 0) {
            if ((M2C_FIELD(var_r4, u8 *, 0x1D) == arg1) && (M2C_FIELD(var_r4, u16 *, 0x1E) == arg2)) {
                func_01ff9558(arg0, var_r4 + 0x20);
            }
        }
        var_r4 = M2C_FIELD(var_r4, void **, 0x10);
    } while (var_r4 != *arg0);
    return 1;
}
