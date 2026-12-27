#include "m2c.h"

extern M2C_UNK data_0214f3b8;

s32 func_02072d40(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_0214f3b8 + (arg1 * 4)));
}
