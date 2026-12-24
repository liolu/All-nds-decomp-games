#include "m2c.h"

extern M2C_UNK data_020bc224;

s32 func_0205d478(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if (arg0 > 0) {
        return *((M2C_UNK *) ((s8 *) &data_020bc224 + ((arg0 - 1) * 4)));
    }
    return 0 - *((M2C_UNK *) ((s8 *) &data_020bc224 + ((-1 - arg0) * 4)));
}
