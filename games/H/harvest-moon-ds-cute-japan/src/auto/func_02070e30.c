/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02160ff4;

s32 func_02070e30(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02160ff4 + (arg1 * 4)));
}
