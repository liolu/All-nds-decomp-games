#include "m2c.h"

extern M2C_UNK data_020fd940;

s32 func_02012e2c(void) {
    if (M2C_FIELD(&data_020fd940, s32 *, 0x2C) != 0) {
        return 0x61;
    }
    return 0x93;
}
