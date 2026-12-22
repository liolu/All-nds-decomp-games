#include "m2c.h"

extern M2C_UNK data_02158040;

void func_020957dc(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02158040 + (arg0 * 0x24))) = arg1;
}
