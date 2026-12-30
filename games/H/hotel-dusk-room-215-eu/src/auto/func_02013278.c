#include "m2c.h"

extern M2C_UNK data_02100e20;

s32 func_02013278(void) {
    if (M2C_FIELD(&data_02100e20, s32 *, 0x2C) != 0) {
        return 0x61;
    }
    return 0x94;
}
