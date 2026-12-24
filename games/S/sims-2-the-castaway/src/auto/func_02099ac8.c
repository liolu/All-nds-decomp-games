#include "m2c.h"

extern M2C_UNK data_020c8244;

void func_02099ac8(void) {
    if (M2C_FIELD(&data_020c8244, s32 *, 0x1C) != 0) {
        M2C_FIELD(&data_020c8244, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_020c8244, s32 *, 0x1C) - 1);
    }
}
