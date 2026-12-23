/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a1c80;

s32 func_02008a2c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a1c80 + ((arg0 - 0x18F) * 4)));
}
