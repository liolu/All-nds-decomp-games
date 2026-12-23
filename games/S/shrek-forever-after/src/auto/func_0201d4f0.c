/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02141824;

s32 func_0201d4f0(s32 arg0) {
    return 0x10 | (*((M2C_UNK *) ((s8 *) &data_02141824 + (arg0 * 4))) << 0x14);
}
