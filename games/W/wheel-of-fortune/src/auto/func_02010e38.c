/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ec358;

s32 func_02010e38(s32 arg0) {
    return 0x10 | (*((M2C_UNK *) ((s8 *) &data_020ec358 + (arg0 * 4))) << 0x14);
}
