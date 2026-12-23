/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021b81a0;

s32 func_0216c9b8(void) {
    if (M2C_FIELD(&data_021b81a0, s32 *, 0x2C) != 0) {
        return 0;
    }
    M2C_FIELD(&data_021b81a0, s32 *, 0x2C) = 1;
    return 1;
}
