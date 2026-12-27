/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02155f44;
extern M2C_UNK data_02155f48;

s32 func_020381dc(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = *((M2C_UNK *) ((s8 *) &data_02155f48 + ((arg1 - 2) * 8)));
    }
    return *((M2C_UNK *) ((s8 *) &data_02155f44 + ((arg1 - 2) * 8)));
}
