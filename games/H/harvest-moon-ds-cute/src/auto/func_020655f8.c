#include "m2c.h"

extern M2C_UNK data_0214236c;

s32 func_020655f8(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_0214236c + (arg1 * 4)));
}
