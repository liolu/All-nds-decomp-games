#include "m2c.h"

M2C_UNK func_020c8e94(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020fc54c(M2C_UNK, s32, M2C_UNK, s32 *); /* extern */

void func_020fc578(M2C_UNK arg0, s32 arg1) {
    s32 sp0;

    func_020fc54c(arg0, arg1 * 4, 4, &sp0);
    func_020c8e94(arg0, sp0, 0);
}
