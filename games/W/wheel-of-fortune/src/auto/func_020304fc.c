/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f0778;

void func_020304fc(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020f0778 + (0x18 * arg0))) = arg1;
}
