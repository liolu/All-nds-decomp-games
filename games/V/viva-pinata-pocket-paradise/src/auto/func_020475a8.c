/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3b2c;

s32 func_020475a8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020c3b2c + ((arg0 - 8) * 4)));
}
