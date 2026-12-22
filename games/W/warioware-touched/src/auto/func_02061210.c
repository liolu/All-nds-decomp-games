/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_020c0c10;

s32 func_02061210(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_020c0c10 + (arg1 << 7)));
}
