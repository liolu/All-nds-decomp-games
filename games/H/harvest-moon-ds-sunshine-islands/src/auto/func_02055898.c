#include "m2c.h"

extern M2C_UNK data_020b4360;

s32 func_02055898(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b4360 + (arg0 * 4)));
}
