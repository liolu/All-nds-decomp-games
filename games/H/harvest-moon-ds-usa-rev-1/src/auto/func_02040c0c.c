#include "m2c.h"

extern M2C_UNK data_02156cf8;

s32 func_02040c0c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02156cf8 + (arg0 * 4)));
}
