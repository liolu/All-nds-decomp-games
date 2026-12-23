/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020aae0c;

void func_02065b80(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020aae0c + (arg0 * 4))) = arg1;
}
