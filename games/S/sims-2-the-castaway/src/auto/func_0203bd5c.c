#include "m2c.h"

M2C_UNK func_020aa00c(s32, M2C_UNK);                /* extern */

void func_0203bd5c(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 4) & 2)) {
        return;
    }
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x18), 0);
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) & ~2);
}
