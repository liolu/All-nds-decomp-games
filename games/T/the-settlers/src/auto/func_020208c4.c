#include "m2c.h"

extern M2C_UNK data_02099248;

s32 func_020208c4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02099248 + (arg0 * 4)));
}
