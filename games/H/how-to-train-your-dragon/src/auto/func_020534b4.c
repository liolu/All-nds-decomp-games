/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210978c;

s32 func_020534b4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0210978c + (arg0 * 4)));
}
