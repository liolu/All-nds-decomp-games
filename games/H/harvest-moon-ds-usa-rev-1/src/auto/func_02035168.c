#include "m2c.h"

extern M2C_UNK data_02155a38;

s32 func_02035168(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02155a38 + (arg0 * 4)));
}
