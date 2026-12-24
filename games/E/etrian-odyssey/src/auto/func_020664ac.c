#include "m2c.h"

extern M2C_UNK data_020f0f10;

s32 func_020664ac(void) {
    if (M2C_FIELD(&data_020f0f10, s32 *, 4) == 0) {
        return 0;
    }
    return M2C_FIELD(&data_020f0f10, s32 *, 4) + 0x2838;
}
