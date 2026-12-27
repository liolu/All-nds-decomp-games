#include "m2c.h"

extern M2C_UNK data_02150b38;

s32 func_0205ff10(void) {
    if (M2C_FIELD(&data_02150b38, s32 *, 0xD6C) != 0) {
        return 1;
    }
    return 0;
}
