/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d1934;

s32 func_02078c58(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020d1934 + (arg0 * 4)));
}
