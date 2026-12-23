/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210ca80;

void func_0204b3ac(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0210ca80 + (0x24 * arg0))) = arg1;
}
