#include "m2c.h"

extern M2C_UNK data_0216e6e0;

s32 func_02028c98(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_0216e6e0 + (arg1 * 4)));
}
