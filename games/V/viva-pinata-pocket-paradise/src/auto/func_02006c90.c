/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a10f0;

s32 func_02006c90(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a10f0 + ((arg0 - 0x194) * 4)));
}
