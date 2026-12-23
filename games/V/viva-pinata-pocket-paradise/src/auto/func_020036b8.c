/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a0ed4;

s32 func_020036b8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a0ed4 + ((arg0 - 0x1B3) * 4)));
}
