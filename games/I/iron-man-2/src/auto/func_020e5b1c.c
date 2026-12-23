/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02178644;

void *func_020e5b1c(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02178644 + (arg0 * 8));
}
