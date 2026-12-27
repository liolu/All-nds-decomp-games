#include "m2c.h"

extern M2C_UNK data_022c87c4;

void func_0213c8b8(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_022c87c4 + (arg0 * 0x24))) = arg1;
}
