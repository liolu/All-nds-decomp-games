/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02157b54;
extern M2C_UNK data_02157b58;

s32 func_020385e8(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = *((M2C_UNK *) ((s8 *) &data_02157b58 + ((arg1 - 2) * 8)));
    }
    return *((M2C_UNK *) ((s8 *) &data_02157b54 + ((arg1 - 2) * 8)));
}
