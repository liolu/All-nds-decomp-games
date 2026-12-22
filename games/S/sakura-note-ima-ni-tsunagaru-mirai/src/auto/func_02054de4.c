#include "m2c.h"

M2C_UNK func_0200f468();    /* extern */

void func_02054de4(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x800);
    func_0200f468(arg1, arg0 + 0x20, 0x70);
}
