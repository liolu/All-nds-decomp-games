/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d0b98;

s32 func_02054e0c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020d0b98 + (arg0 * 8)));
}
