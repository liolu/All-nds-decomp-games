/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ec814;

void *func_020b6fd0(s32 arg0, s32 arg1) {
    return (M2C_UNK *) ((s8 *) &data_021ec814 + (0xC * arg1));
}
