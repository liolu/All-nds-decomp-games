/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0208ddfc;

s32 func_0204d32c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0208ddfc + (arg0 * 4)));
}
