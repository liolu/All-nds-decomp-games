/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb570;

s32 func_0200ec24(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020bb570 + (arg0 * 4)));
}
