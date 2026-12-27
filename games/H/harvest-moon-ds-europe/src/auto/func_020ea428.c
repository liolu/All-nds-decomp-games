#include "m2c.h"

void *func_020ea090(void *);                        /* extern */
M2C_UNK func_02126998(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0212708c(M2C_UNK, s32);                /* extern */

void func_020ea428(void *arg0, M2C_UNK arg1) {
    func_0212708c(arg1, arg0 + 0x20);
    func_02126998(arg0 + 0x20, (M2C_FIELD(func_020ea090(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4), 0);
}
