/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021719ac;

void func_0200fbac(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021719ac + (arg1 << 5))) = 1;
}
