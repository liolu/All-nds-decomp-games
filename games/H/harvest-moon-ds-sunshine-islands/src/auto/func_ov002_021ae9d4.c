#include "m2c.h"

extern M2C_UNK data_ov002_021dacc4;

s32 func_ov002_021ae9d4(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_ov002_021dacc4 + (arg1 * 4)));
}
