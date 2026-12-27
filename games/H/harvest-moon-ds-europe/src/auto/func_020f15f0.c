#include "m2c.h"

M2C_UNK func_020bdfb8(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020f15c4(M2C_UNK, s32, M2C_UNK, s32 *); /* extern */

void func_020f15f0(M2C_UNK arg0, s32 arg1) {
    s32 sp0;

    func_020f15c4(arg0, arg1 * 4, 4, &sp0);
    func_020bdfb8(arg0, sp0, 0);
}
