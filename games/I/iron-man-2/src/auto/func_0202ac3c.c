/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02182438;

void func_0202ac3c(s32 *arg0, s32 *arg1) {
    *arg0 = *((M2C_UNK *) ((s8 *) &data_02182438 + (*arg1 * 4)));
}
