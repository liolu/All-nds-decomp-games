#include "m2c.h"

extern M2C_UNK data_020ffc58;

s32 func_02051c7c(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020ffc58, void **, 0xC8), s32 *, 0xD8) & 0x40000000) {
        return 1;
    }
    return 0;
}
