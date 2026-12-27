/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02163bd0;

s32 func_020b0158(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02163bd0 + (arg0 * 0x30)));
}
