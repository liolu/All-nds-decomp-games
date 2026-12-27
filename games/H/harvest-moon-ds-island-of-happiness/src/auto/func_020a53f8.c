#include "m2c.h"

extern M2C_UNK data_0216b8b8;

s32 func_020a53f8(void) {
    if (M2C_FIELD(&data_0216b8b8, s32 *, 0x288) != 0) {
        return 1;
    }
    return 0;
}
