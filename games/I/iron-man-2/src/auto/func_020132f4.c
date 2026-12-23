/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021aaedc;

s32 func_020132f4(s32 arg0) {
    return 0x10 | (*((M2C_UNK *) ((s8 *) &data_021aaedc + (arg0 * 4))) << 0x14);
}
