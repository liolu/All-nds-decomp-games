/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b67dc;

s32 func_0206884c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b67dc + ((arg0 - 0xB7) * 4)));
}
