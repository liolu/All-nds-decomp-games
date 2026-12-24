#include "m2c.h"

extern M2C_UNK data_020ef9b4;

s32 func_0202f198(s32 arg0, s32 arg1) {
    return (arg1 * 0x14) + *((M2C_UNK *) ((s8 *) &data_020ef9b4 + (arg0 * 0xCC))) + 8;
}
