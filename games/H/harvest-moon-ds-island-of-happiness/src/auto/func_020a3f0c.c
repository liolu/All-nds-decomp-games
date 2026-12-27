#include "m2c.h"

extern M2C_UNK data_020ccfa4;

s32 func_020a3f0c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020ccfa4 + (arg0 * 4)));
}
