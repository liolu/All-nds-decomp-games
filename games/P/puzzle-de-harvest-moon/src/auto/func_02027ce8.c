#include "m2c.h"

extern M2C_UNK data_02069f6c;

void func_02027ce8(s32 arg0, s32 arg1, s32 arg2) {
    *((M2C_UNK *) ((s8 *) &data_02069f6c + (arg1 * 4))) = arg2;
}
