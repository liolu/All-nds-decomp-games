/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_021621f8;

void func_020338e8(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021621f8 + (0x18 * arg0))) = arg1;
}
