/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215b3dc;

void func_0201ee58(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0215b3dc + (0x24 * arg0))) = arg1;
}
