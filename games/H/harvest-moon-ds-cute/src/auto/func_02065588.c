#include "m2c.h"

extern M2C_UNK data_021422fc;

s32 func_02065588(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_021422fc + (arg1 * 4)));
}
