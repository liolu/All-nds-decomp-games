#include "m2c.h"

extern M2C_UNK data_020b4334;

s32 func_020558b8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b4334 + (arg0 * 4)));
}
