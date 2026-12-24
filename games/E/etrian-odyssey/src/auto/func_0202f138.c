#include "m2c.h"

extern M2C_UNK data_020ef900;

s32 func_0202f138(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020ef900 + (arg0 * 0xCC)));
}
