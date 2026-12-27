#include "m2c.h"

extern M2C_UNK data_02142324;

s32 func_020655a8(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02142324 + (arg1 * 4)));
}
