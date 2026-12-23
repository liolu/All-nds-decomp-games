/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02121280;

s32 func_020c73d8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02121280 + (arg0 * 4)));
}
