#include "m2c.h"

extern M2C_UNK data_0217ca88;

s32 func_02020028(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0217ca88 + (arg0 * 4)));
}
