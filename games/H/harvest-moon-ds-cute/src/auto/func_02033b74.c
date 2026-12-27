#include "m2c.h"

extern M2C_UNK data_0213f5b0;

s32 func_02033b74(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0213f5b0 + (arg0 * 4)));
}
