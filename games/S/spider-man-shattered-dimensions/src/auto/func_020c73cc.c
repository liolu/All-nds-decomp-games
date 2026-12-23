/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02135c74;

s32 func_020c73cc(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02135c74 + (arg0 * 4)));
}
