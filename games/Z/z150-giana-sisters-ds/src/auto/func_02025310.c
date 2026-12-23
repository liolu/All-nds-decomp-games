/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02066da4;

void func_02025310(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02066da4 + (arg0 * 4))) = (arg0 << 0x1E) | arg1;
}
