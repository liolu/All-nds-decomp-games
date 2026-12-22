#include "m2c.h"

extern M2C_UNK data_0229c570;

void func_02008160(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0229c570 + (arg0 * 4))) = arg1;
}
