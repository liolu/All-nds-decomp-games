#include "m2c.h"

M2C_UNK func_0201049c();            /* extern */

void func_02012934(s32 arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg1, s32 *, 0x28) = (s32) (M2C_FIELD(arg2, s32 *, 0) + M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x20), s32 *, 4));
    M2C_FIELD(arg1, s32 *, 0x2C) = (s32) (M2C_FIELD(arg2, s32 *, 4) + M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x20), s32 *, 8));
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg2, s32 *, 8) + M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x20), s32 *, 0xC));
    func_0201049c(arg0, arg1, arg0 + 0x1C);
}
