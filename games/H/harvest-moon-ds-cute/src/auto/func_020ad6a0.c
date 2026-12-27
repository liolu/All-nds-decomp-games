#include "m2c.h"

extern M2C_UNK data_02176a0c;

s32 func_020ad6a0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02176a0c + (arg0 * 4)));
}
