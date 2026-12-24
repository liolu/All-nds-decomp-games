#include "m2c.h"

void func_020927a8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (arg2 | ((M2C_FIELD(arg0, u16 *, 4) & ~0xF) | arg1));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0xC)(arg0);
}
