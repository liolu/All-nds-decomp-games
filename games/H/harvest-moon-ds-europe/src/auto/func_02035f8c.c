#include "m2c.h"

extern M2C_UNK data_0214af14;

s32 func_02035f8c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0214af14 + (arg0 * 4)));
}
