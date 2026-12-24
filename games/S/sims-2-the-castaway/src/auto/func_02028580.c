#include "m2c.h"

M2C_UNK func_020aa00c(s32, M2C_UNK);                /* extern */

void func_02028580(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 2)) {
        return;
    }
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x30), 0);
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x34), 0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~2);
}
