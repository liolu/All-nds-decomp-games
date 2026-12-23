/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a25e8;

s32 func_0200bbcc(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a25e8 + ((arg0 - 0x2C) * 4)));
}
