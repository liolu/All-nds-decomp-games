#include "m2c.h"

extern M2C_UNK data_022a3020;

s32 func_0201f54c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_022a3020 + (arg0 * 0xE4)));
}
