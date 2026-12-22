#include "m2c.h"

extern M2C_UNK data_0213b720;

void func_0202abb4(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0213b720 + (arg0 * 0x24))) = arg1;
}
