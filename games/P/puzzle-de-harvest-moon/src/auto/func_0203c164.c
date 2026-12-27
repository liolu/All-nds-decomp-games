#include "m2c.h"

extern M2C_UNK data_020750e0;

void func_0203c164(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020750e0 + (arg0 * 0x24))) = arg1;
}
