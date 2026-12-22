#include "m2c.h"

extern M2C_UNK data_021011e0;

void func_02028b78(void) {
    M2C_FIELD(&data_021011e0, s32 *, 0xC) = (s32) (M2C_FIELD(&data_021011e0, s32 *, 0xC) & ~1);
}
