/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb500;

s32 func_0200e008(s32 arg0) {
    if (!(3 & ((u32) * ((M2C_UNK *) ((s8 *) &data_020bb500 + ((arg0 >> 4) * 4))) >> ((u32) (arg0 << 0x1C) >> 0x1B)))) {
        return 1;
    }
    return 0;
}
