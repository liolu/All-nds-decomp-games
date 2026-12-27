#include "m2c.h"

extern M2C_UNK data_ov002_021da5e8;

s32 func_ov002_021a55c8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov002_021da5e8 + (arg0 * 4)));
}
