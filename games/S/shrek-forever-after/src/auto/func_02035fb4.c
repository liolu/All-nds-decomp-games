/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210de48;

void func_02035fb4(s32 *arg0, s32 *arg1) {
    *arg0 = *((M2C_UNK *) ((s8 *) &data_0210de48 + (*arg1 * 4)));
}
