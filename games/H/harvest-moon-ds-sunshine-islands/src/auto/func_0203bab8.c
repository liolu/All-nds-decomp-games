#include "m2c.h"

extern M2C_UNK data_020b2a4c;

s32 func_0203bab8(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_020b2a4c + ((arg1 + 1) * 4)));
}
