#include "m2c.h"

extern M2C_UNK data_020e22a0;

void func_02008940(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020e22a0 + (arg0 * 4))) = arg1 | (arg0 << 0x1E);
}
