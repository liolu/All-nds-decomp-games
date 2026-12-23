/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020af990;

s32 func_02030270(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020af990 + (arg0 * 4)));
}
