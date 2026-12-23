/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021b491c;

void func_02151224(s32 *arg0, s32 arg1) {
    *arg0 = *((M2C_UNK *) ((s8 *) &data_021b491c + (arg1 * 4)));
}
