#include "m2c.h"

extern M2C_UNK data_020c726c;

s32 func_0205d188(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_020c726c + ((arg1 + 1) * 4)));
}
