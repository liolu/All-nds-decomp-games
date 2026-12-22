/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0205a08c;
extern M2C_UNK data_0205a094;

void func_02009078(s32 arg0, s32 arg1, s32 arg2) {
    *((M2C_UNK *) ((s8 *) &data_0205a08c + (arg0 * 4))) = arg1;
    *((M2C_UNK *) ((s8 *) &data_0205a094 + (arg0 * 4))) = arg2;
}
