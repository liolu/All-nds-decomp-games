/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02161034;

s32 func_02070e70(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02161034 + (arg1 * 4)));
}
