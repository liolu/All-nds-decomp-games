#include "m2c.h"

extern M2C_UNK data_020b11a0;

s32 func_0205d6cc(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b11a0 + (arg0 * 0x5C)));
}
