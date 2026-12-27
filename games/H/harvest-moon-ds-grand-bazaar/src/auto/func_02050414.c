#include "m2c.h"

extern M2C_UNK data_0225d3f8;

s32 func_02050414(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0225d3f8 + (arg0 * 0x30)));
}
