#include "m2c.h"

extern M2C_UNK data_020b11a8;

s32 func_0205d6b4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b11a8 + (arg0 * 0x5C)));
}
