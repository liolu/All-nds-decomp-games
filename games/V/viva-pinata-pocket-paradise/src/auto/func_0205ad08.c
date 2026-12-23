/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b5240;

s32 func_0205ad08(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b5240 + ((arg0 - 0x115) * 4)));
}
