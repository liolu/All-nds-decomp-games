/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_020f6efc;

s32 func_02093cc4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020f6efc + (arg0 * 8)));
}
