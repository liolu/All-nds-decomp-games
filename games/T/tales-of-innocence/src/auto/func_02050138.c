/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210e518;

void func_02050138(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0210e518 + (arg0 * 4))) = (arg0 << 0x1E) | arg1;
}
