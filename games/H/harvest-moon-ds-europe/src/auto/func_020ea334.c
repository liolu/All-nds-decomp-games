#include "m2c.h"

void *func_020ea090(void *);                        /* extern */
M2C_UNK func_02126998(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_02126d30(s32, void *, M2C_UNK);        /* extern */

void func_020ea334(void *arg0, M2C_UNK arg1) {
    func_02126d30(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x20, arg1);
    func_02126998(arg0 + 0x20, (M2C_FIELD(func_020ea090(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4), 0);
}
