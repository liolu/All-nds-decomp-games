#include "m2c.h"

extern M2C_UNK data_020f0f10;

s32 func_0206648c(void) {
    if (M2C_FIELD(&data_020f0f10, s32 *, 4) == 0) {
        return 0;
    }
    return M2C_FIELD(&data_020f0f10, s32 *, 4) + 0x293C;
}
