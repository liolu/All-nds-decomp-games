#include "m2c.h"

extern M2C_UNK data_02093854;

s32 func_0205bc14(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02093854 + (M2C_FIELD(arg0, s32 *, 4) * 0x54)));
}
