#include "m2c.h"

extern M2C_UNK data_0226b554;

s32 func_0205df48(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0226b554 + (arg0 * 4))) & 3;
}
