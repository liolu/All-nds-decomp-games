#include "m2c.h"

extern M2C_UNK data_0227210c;

void func_02091e28(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_0227210c + (arg0 * 4))) = 1;
}
