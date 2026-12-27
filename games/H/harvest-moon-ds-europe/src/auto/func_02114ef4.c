#include "m2c.h"

s32 func_02118bdc(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02126c8c(M2C_UNK, M2C_UNK);            /* extern */

void func_02114ef4(void *arg0, M2C_UNK arg1) {
    func_02126c8c(arg1, 1);
    if (func_02118bdc(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_02126c8c(arg1, 0);
}
