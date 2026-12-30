#include "m2c.h"

extern M2C_UNK data_021fa060;

s32 func_020c1794(void) {
    return M2C_FIELD(&data_021fa060, s32 *, 0x20) = (s32) (M2C_FIELD(&data_021fa060, s32 *, 0x20) + 1);
}
