/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d0cf0;

void func_02083cb0(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020d0cf0 + (arg0 * 0x24))) = arg1;
}
