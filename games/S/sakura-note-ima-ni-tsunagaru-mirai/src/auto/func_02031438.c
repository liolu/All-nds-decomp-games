#include "m2c.h"

extern M2C_UNK data_021b1ae4;

s32 func_02031438(void) {
    if (M2C_FIELD(&data_021b1ae4, s32 *, 0x34) != 0) {
        return 1;
    }
    return 0;
}
