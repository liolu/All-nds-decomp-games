/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b69d4;

s32 func_02068724(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b69d4 + ((arg0 - 0xB0) * 4)));
}
