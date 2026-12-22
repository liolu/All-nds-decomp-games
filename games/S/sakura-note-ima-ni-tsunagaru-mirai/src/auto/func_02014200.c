#include "m2c.h"

extern M2C_UNK data_020a7f4c;

s32 func_02014200(void) {
    if (M2C_FIELD(&data_020a7f4c, s32 *, 0x1C) != 0) {
        return 0;
    }
    M2C_FIELD(&data_020a7f4c, s32 *, 0x1C) = 1;
    return 1;
}
