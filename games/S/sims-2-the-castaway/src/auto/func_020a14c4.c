#include "m2c.h"

s32 func_020a0b2c(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_020d61b4;

s32 func_020a14c4(M2C_UNK arg0) {
    if (func_020a0b2c(M2C_FIELD(&data_020d61b4, s32 *, 0x14), arg0) == 0) {
        return 1;
    }
    return 0;
}
