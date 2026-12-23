/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d0b9c;

s32 func_02054e18(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020d0b9c + (arg0 * 8)));
}
