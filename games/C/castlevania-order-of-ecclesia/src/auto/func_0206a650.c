#include "m2c.h"

extern M2C_UNK data_020f3b90;

s32 func_0206a650(s32 arg0, s32 arg1) {
    return arg1 + *((M2C_UNK *) ((s8 *) &data_020f3b90 + (arg0 * 4)));
}
