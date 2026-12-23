/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021a574c;

s32 func_020097a4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_021a574c + (0x14 * arg0)));
}
