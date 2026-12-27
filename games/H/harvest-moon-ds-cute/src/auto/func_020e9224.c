#include "engine.h"
#include "m2c.h"

M2C_UNK func_020dc5d4(M2C_UNK);
void func_020dcac4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020e9224(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0x70) = 7;
    func_020dcac4(arg0, 0, (s32) M2C_FIELD((void *) func_020dc5d4(arg0), s8 *, 5));
}
