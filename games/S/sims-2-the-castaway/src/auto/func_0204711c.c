#include "m2c.h"

M2C_UNK func_020aa00c(s32, M2C_UNK);                /* extern */

void func_0204711c(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 8) & 2)) {
        return;
    }
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0xF8), 0);
    M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) & ~2);
}
