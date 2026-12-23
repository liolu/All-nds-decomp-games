/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ab984;

void func_02072b10(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020ab984 + (arg0 * 4))) = arg1;
}
