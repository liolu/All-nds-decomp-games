/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b6a08;

s32 func_02068688(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b6a08 + ((arg0 - 0xA4) * 4)));
}
