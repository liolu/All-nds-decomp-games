#include "m2c.h"

void func_02098c40(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x137D) = (u8) (M2C_FIELD(arg0, u8 *, 0x137D) & ~(1 << arg1));
}
