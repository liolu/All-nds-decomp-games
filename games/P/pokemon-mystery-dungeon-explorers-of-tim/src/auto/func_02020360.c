#include "m2c.h"

extern M2C_UNK data_022a30bc;

s32 func_02020360(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_022a30bc + (arg0 * 0xE4)));
}
