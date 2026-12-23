/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02165bc0;

void func_0210f6c0(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02165bc0 + (0x24 * arg0))) = arg1;
}
