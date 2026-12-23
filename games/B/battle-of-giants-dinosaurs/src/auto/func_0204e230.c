/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ced20;

void func_0204e230(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020ced20 + (0x24 * arg0))) = arg1;
}
