#include "m2c.h"

M2C_UNK func_02099804();                            /* extern */
M2C_UNK func_020aa00c(s32, M2C_UNK);                /* extern */

void func_020356d4(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 4) & 2)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_02099804();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x234), 0);
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) & ~2);
}
