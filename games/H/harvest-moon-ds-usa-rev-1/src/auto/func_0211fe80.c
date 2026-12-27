#include "m2c.h"

s32 func_02123bd4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02131c6c(M2C_UNK, M2C_UNK);            /* extern */

void func_0211fe80(void *arg0, M2C_UNK arg1) {
    func_02131c6c(arg1, 1);
    if (func_02123bd4(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_02131c6c(arg1, 0);
}
