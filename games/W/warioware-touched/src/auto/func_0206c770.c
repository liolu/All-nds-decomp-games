/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0226aa0c;

void func_0206c770(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0226aa0c + (arg0 * 4))) = arg1 | (arg0 << 0x1E);
}
