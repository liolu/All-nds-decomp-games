#include "m2c.h"

M2C_UNK func_020b0b24(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020e3a3c(M2C_UNK, s32, M2C_UNK, s32 *); /* extern */

void func_020e3a68(M2C_UNK arg0, s32 arg1) {
    s32 sp0;

    func_020e3a3c(arg0, arg1 * 4, 4, &sp0);
    func_020b0b24(arg0, sp0, 0);
}
