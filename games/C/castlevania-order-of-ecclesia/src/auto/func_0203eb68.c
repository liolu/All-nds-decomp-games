#include "m2c.h"

extern M2C_UNK data_020fff68;

s32 func_0203eb68(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020fff68 + (arg0 * 0xC)));
}
