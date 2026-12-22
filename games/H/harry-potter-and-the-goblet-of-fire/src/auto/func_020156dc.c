/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ef678;

void func_020156dc(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020ef678 + (arg0 * 0x24))) = arg1;
}
