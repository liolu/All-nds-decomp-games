#include "m2c.h"

extern M2C_UNK data_02168fd0;

s32 func_020e3438(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02168fd0 + (arg0 * 4)));
}
