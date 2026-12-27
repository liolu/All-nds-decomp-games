/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0215f314;
extern M2C_UNK data_0215f318;

s32 func_0203a4d8(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = *((M2C_UNK *) ((s8 *) &data_0215f318 + ((arg1 - 2) * 8)));
    }
    return *((M2C_UNK *) ((s8 *) &data_0215f314 + ((arg1 - 2) * 8)));
}
