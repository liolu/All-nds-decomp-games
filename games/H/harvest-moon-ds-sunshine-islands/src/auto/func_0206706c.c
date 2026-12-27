#include "m2c.h"

extern M2C_UNK data_020b54fc;

s32 func_0206706c(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_020b54fc + (arg1 * 4)));
}
