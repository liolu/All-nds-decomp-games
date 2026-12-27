#include "m2c.h"

extern M2C_UNK data_020b4340;

s32 func_020558a8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b4340 + (arg0 * 4)));
}
