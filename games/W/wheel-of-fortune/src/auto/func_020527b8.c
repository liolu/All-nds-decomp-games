/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020dd9c8;

s32 func_020527b8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020dd9c8 + (0xC * arg0)));
}
