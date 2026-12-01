#include "m2c.h"

M2C_UNK func_0203566c(void *, M2C_UNK);
M2C_UNK func_020364e0(M2C_UNK, s32);

void func_0200376c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 0x28)   = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x24)   = 0xE;
    M2C_FIELD(arg0, s32 *, 0x1834) = 8;
    M2C_FIELD(arg0, s32 *, 0x183C) = 0xC;
    func_020364e0(arg1, M2C_FIELD(arg0, s32 *, 0x108));
    func_0203566c(arg0 + 0x104, arg2);
}
