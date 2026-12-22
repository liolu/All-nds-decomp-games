/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0226a9e4;

void func_0206c784(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    *((M2C_UNK *) ((s8 *) &data_0226a9e4 + (arg0 * 4))) =
        (0x3FF & (arg1 >> 3)) | ((0x3FF & (arg2 >> 3)) << 0xA) | ((0x3FF & (arg3 >> 3)) << 0x14) | (arg0 << 0x1E);
}
