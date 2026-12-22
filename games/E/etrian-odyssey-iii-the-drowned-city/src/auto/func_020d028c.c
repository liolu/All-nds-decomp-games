/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02136728;

s32 func_020d028c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02136728 + (arg0 * 4)));
}
