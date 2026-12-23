/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a3208;

s32 func_02010c9c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a3208 + ((arg0 - 0x22D) * 4)));
}
