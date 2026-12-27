#include "m2c.h"

extern M2C_UNK data_ov002_021dae6c;

s32 func_ov002_021afe3c(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_ov002_021dae6c + (arg1 * 4)));
}
