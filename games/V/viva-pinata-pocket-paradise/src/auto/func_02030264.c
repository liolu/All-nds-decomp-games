/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020af960;

s32 func_02030264(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020af960 + (arg0 * 4)));
}
