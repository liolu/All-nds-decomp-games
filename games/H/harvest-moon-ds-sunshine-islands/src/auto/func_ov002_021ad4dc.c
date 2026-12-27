#include "m2c.h"

extern M2C_UNK data_ov002_021dab98;

s32 func_ov002_021ad4dc(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_ov002_021dab98 + (arg1 * 4)));
}
