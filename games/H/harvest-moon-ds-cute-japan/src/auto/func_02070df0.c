/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02161054;

s32 func_02070df0(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02161054 + (arg1 * 4)));
}
