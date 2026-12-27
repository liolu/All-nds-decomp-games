#include "m2c.h"

extern M2C_UNK data_ov002_021a0bd0;

s32 func_ov002_02174b84(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov002_021a0bd0 + (M2C_FIELD(arg0, u8 *, 4) * 4)));
}
