/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a21c0;

s32 func_02008bf4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a21c0 + ((arg0 - 0x15F) * 4)));
}
