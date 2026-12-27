#include "m2c.h"

extern M2C_UNK data_020cd354;

s32 func_0205ff88(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_020cd354 + (arg1 * 8)));
}
