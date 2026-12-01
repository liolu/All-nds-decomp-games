#include "m2c.h"

extern s32 data_02086df4;
extern M2C_UNK data_02086df8;

void func_0200e28c(s32 arg0) {
    s32 temp_r3;

    temp_r3                                                = data_02086df4 + 1;
    data_02086df4                                          = temp_r3;
    *((M2C_UNK *) ((s8 *) &data_02086df8 + (temp_r3 * 4))) = arg0;
}
