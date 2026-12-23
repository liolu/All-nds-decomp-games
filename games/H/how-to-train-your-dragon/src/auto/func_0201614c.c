/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02103924;

s32 func_0201614c(s32 arg0) {
    return 0x10 | (*((M2C_UNK *) ((s8 *) &data_02103924 + (arg0 * 4))) << 0x14);
}
