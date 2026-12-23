/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a4a98;

s32 func_02020ef4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a4a98 + ((arg0 - 0x37) * 4)));
}
