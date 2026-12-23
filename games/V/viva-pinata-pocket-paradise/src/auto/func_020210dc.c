/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a4a98;

s32 func_020210dc(s32 arg0) {
    if ((arg0 > 0x37) && (arg0 < 0x9C) && (*((M2C_UNK *) ((s8 *) &data_020a4a98 + ((arg0 - 0x37) * 4))) != 0)) {
        return 1;
    }
    return 0;
}
