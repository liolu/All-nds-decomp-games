#include "m2c.h"

extern M2C_UNK data_020641b8;
extern M2C_UNK data_020b8b24;

s32 func_0203cf20(s32 arg0) {
    return ((s32 *) &data_020641b8)[*((M2C_UNK *) ((s8 *) &data_020b8b24 + (arg0 * 0x28)))];
}
