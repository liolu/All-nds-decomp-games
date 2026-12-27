#include "m2c.h"

extern M2C_UNK data_020d2004;

s32 func_0201b8a0(void) {
    if (M2C_FIELD(&data_020d2004, s32 *, 0x1C) != 0) {
        return 0;
    }
    M2C_FIELD(&data_020d2004, s32 *, 0x1C) = 1;
    return 1;
}
