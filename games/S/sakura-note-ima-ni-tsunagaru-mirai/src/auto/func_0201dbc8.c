#include "m2c.h"

extern M2C_UNK data_020aaef0;

void func_0201dbc8(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020aaef0 + (arg0 * 4))) = arg1 | (arg0 << 0x1E);
}
