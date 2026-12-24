#include "m2c.h"

M2C_UNK func_020aa00c(s32, M2C_UNK);                /* extern */

void func_02044a34(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 2)) {
        return;
    }
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x50), 0);
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x54), 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
}
