/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02160fec;

s32 func_02070e50(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02160fec + (arg1 * 4)));
}
