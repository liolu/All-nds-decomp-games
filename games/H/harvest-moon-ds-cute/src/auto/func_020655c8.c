#include "m2c.h"

extern M2C_UNK data_02142344;

s32 func_020655c8(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02142344 + (arg1 * 4)));
}
