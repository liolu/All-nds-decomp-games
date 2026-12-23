/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02157d6c;

s32 func_0200db7c(s32 arg0) {
    return 0x10 | (*((M2C_UNK *) ((s8 *) &data_02157d6c + (arg0 * 4))) << 0x14);
}
