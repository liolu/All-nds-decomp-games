/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021b4928;

void func_02151214(s32 *arg0, s32 arg1) {
    *arg0 = *((M2C_UNK *) ((s8 *) &data_021b4928 + (arg1 * 4)));
}
