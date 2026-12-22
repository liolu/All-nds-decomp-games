/* compiler: 1.2/base */
#include "m2c.h"

void func_0202fc04(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s32 *, 0x12C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C4) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x1B8)(arg0, arg3);
}
