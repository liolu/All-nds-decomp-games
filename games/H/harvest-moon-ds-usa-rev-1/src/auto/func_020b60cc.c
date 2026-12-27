#include "m2c.h"

extern M2C_UNK data_0215d8d8;

s32 func_020b60cc(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0215d8d8 + (arg0 * 0xC)));
}
