/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f20c4;

void *func_02101784(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_021f20c4 + (arg0 * 4));
}
