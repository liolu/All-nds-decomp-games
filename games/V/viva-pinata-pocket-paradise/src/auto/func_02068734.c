/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b69bc;

s32 func_02068734(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b69bc + ((arg0 - 0x9D) * 4)));
}
