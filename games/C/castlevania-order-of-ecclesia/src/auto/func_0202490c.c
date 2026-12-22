#include "m2c.h"

extern M2C_UNK data_020ffc44;

s32 func_0202490c(void) {
    if (M2C_FIELD(&data_020ffc44, s32 *, 8) & 0x20) {
        return 1;
    }
    return 0;
}
