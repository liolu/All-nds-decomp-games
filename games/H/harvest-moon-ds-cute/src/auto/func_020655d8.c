#include "m2c.h"

extern M2C_UNK data_0214234c;

s32 func_020655d8(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_0214234c + (arg1 * 4)));
}
