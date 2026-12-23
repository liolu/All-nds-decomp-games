/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020aeb6c;

s32 func_020269b0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020aeb6c + ((arg0 - 0x1A9) * 4)));
}
