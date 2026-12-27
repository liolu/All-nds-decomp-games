#include "m2c.h"

extern M2C_UNK data_020ce580;

void func_0200f348(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020ce580 + (arg0 * 0x24))) = arg1;
}
