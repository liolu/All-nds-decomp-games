#include "m2c.h"

extern M2C_UNK data_021b1ae4;

s32 func_0203141c(void) {
    if (M2C_FIELD(&data_021b1ae4, s32 *, 0x20) != 0) {
        return 1;
    }
    return 0;
}
