#include "m2c.h"

extern M2C_UNK data_020d6790;

s32 func_02050f48(s32 arg0, s32 arg1) {
    return (arg1 * 0xC) + *((M2C_UNK *) ((s8 *) &data_020d6790 + (arg0 * 4)));
}
