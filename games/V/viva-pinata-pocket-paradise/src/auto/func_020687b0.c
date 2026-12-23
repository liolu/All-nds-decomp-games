/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b69ec;

s32 func_020687b0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b69ec + ((arg0 - 0xBB) * 4)));
}
