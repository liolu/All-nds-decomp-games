#include "m2c.h"

M2C_UNK func_0202126c(void *, void *, s32, s32, s32); /* extern */

void func_0202e4a4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    func_0202126c(arg0 + 0x28, arg0 + 8, arg1, M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50));
}
