#include "m2c.h"

s32 *func_0209bc08(u16);                            /* extern */
void *func_0209bc6c(M2C_UNK);                       /* extern */
M2C_UNK func_0209cff0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020a29cc(M2C_UNK, u32, M2C_UNK, M2C_UNK); /* extern */

void func_020a2ec8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020a29cc(arg0, (u32) (*func_0209bc08(M2C_FIELD(func_0209bc6c(arg1), u16 *, 4)) << 8) >> 8, arg2, 1);
    func_0209cff0(arg1, 2, arg2);
}
