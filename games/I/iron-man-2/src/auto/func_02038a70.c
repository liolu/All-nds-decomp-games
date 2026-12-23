/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021b2c38;

void func_02038a70(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021b2c38 + (0x18 * arg0))) = arg1;
}
