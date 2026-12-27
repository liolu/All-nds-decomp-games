#include "m2c.h"

extern M2C_UNK data_02176a54;

s32 func_020ad6b0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02176a54 + (arg0 * 4)));
}
