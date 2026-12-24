#include "m2c.h"

extern M2C_UNK data_0213b85c;

s32 func_020745e8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0213b85c + (arg0 * 0x2C)));
}
