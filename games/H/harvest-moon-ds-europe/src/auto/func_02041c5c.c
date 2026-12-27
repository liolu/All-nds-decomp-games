#include "m2c.h"

extern M2C_UNK data_0214c1d4;

s32 func_02041c5c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0214c1d4 + (arg0 * 4)));
}
