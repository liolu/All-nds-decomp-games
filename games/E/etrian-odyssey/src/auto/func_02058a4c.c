#include "m2c.h"

extern M2C_UNK data_020f0a84;

s32 func_02058a4c(void) {
    return M2C_FIELD(&data_020f0a84, s32 *, 4) = (s32) M2C_FIELD(&data_020f0a84, s32 *, 8);
}
