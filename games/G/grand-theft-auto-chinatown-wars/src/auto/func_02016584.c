/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02171e5c;

void func_02016584(s32 arg0, s32 arg1, s32 arg2) {
    *((M2C_UNK *) ((s8 *) &data_02171e5c + (arg1 * 4))) = arg2 * 0x3E8;
}
