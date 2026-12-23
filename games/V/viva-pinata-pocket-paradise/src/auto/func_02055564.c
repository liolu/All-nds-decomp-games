/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b2dcc;

s32 func_02055564(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b2dcc + ((arg0 - 1) * 4)));
}
