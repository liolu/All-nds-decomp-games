#include "m2c.h"

extern M2C_UNK data_022b52e4;

s32 func_0205fd44(void) {
    M2C_FIELD(&data_022b52e4, s32 *, 0xAC) = (s32) (M2C_FIELD(&data_022b52e4, s32 *, 0xAC) + 1);
    return 0;
}
