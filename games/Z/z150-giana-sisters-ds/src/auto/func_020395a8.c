/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0206c2c0;

void func_020395a8(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0206c2c0 + (arg0 * 4))) = arg1;
}
