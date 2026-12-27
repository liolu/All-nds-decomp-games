#include "m2c.h"

s32 func_02123bd4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02130dc4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0211febc(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02130dc4(arg1, arg2, 5, 1);
    if (func_02123bd4(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_02130dc4(arg1, arg2, 5, 0);
}
