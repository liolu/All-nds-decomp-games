#include "m2c.h"

extern M2C_UNK data_020ad960;

void func_0201e948(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020ad960 + (arg0 * 0x24))) = arg1;
}
