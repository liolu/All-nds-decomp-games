#include "m2c.h"

extern M2C_UNK data_02152e00;

s32 func_020ab1f0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02152e00 + (arg0 * 0xC)));
}
