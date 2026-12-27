#include "m2c.h"

extern M2C_UNK data_0226b7f0;

s32 func_020641b4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0226b7f0 + (arg0 * 4)));
}
