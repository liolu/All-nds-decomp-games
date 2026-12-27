#include "m2c.h"

extern M2C_UNK data_0213e678;

s32 func_0202c65c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0213e678 + (arg0 * 4)));
}
