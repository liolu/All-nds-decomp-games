/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ae7c0;

s32 func_0202363c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020ae7c0 + ((arg0 - 0xC4) * 4)));
}
