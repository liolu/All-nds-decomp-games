#include "m2c.h"

extern M2C_UNK data_0213a540;

s32 func_020346d4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0213a540 + (arg0 * 4)));
}
