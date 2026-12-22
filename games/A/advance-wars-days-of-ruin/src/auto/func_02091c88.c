#include "m2c.h"

extern M2C_UNK data_0215da2c;

void func_02091c88(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0215da2c + (arg0 * 4))) = arg1;
}
