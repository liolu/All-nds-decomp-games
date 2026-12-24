#include "m2c.h"

extern M2C_UNK data_020c8244;
extern M2C_UNK data_020c82c0;

s32 func_02099a80(void) {
    return *((M2C_UNK *) ((s8 *) &data_020c82c0 + (M2C_FIELD(&data_020c8244, s32 *, 0x1C) * 4)));
}
