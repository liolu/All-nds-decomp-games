#include "m2c.h"

void func_020ad794(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) ((M2C_FIELD(arg0, u8 *, 0x14) & ~2) | ((u32) (arg1 << 0x1F) >> 0x1E));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x20)(arg0, 5);
}
