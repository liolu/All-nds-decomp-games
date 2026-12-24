#include "m2c.h"

M2C_UNK func_02003f7c(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_02005b6c(M2C_UNK, M2C_UNK);            /* extern */

void func_0201a9a4(s32 arg0, M2C_UNK arg1) {
    func_02005b6c(arg1, 0x20);
    func_02003f7c(arg1, arg0 << 5, 0x20);
}
