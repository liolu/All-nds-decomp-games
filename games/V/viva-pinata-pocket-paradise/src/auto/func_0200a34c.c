/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a238c;

s32 func_0200a34c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a238c + ((arg0 - 0x1E7) * 4)));
}
