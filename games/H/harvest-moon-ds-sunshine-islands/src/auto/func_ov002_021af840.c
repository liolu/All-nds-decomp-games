#include "m2c.h"

M2C_UNK func_ov002_021af2ac();          /* extern */

void func_ov002_021af840(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    func_ov002_021af2ac(arg1, M2C_FIELD(arg0, u8 *, 0x30), M2C_FIELD(arg0, s32 *, 0x28));
}
