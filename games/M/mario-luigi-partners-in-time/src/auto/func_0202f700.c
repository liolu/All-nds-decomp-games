/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0206133c;

void func_0202f700(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0206133c + (arg0 * 0x24))) = arg1;
}
