#include "m2c.h"

extern M2C_UNK data_02127884;

s32 func_020ad560(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02127884 + (arg0 * 4)));
}
