#include "m2c.h"

M2C_UNK func_020917e0(M2C_UNK);                     /* extern */

void func_020aa394(void *arg0) {
    M2C_UNK var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x74) & 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020917e0(var_r0);
}
