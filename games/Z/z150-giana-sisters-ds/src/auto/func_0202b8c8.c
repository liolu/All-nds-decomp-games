/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0206a174;

void func_0202b8c8(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0206a174 + (0x24 * arg0))) = arg1;
}
