/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e327c;

void func_02099000(s32 *arg0, s32 arg1) {
    *arg0 = *((M2C_UNK *) ((s8 *) &data_021e327c + (arg1 * 4)));
}
