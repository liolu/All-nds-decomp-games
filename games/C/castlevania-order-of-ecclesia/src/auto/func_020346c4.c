#include "m2c.h"

extern M2C_UNK data_0213a540;

void func_020346c4(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0213a540 + (arg0 * 4))) = arg1;
}
