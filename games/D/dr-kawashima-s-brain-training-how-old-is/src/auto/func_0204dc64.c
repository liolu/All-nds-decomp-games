#include "m2c.h"

extern s32 data_020dd988;
extern M2C_UNK data_020ddadc;

void func_0204dc64(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_020ddadc + (data_020dd988 * 4))) = arg0;
}
