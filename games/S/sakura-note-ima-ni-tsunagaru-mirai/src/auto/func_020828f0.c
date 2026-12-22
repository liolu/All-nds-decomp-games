#include "m2c.h"

M2C_UNK func_02058fa8(); /* extern */

void func_020828f0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    func_02058fa8(M2C_FIELD(arg0, s32 *, 0x20), 0x60, 0x60, 8);
}
