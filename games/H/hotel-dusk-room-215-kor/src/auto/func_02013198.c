#include "m2c.h"

extern M2C_UNK data_020fdd80;

s32 func_02013198(void) {
    if (M2C_FIELD(&data_020fdd80, s32 *, 0x2C) != 0) {
        return 0x61;
    }
    return 0x94;
}
