/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_02040870;

s32 func_ov001_020da13c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02040870 + ((arg0 - 0x3E) * 0x14)));
}
