#include "m2c.h"

extern M2C_UNK data_0213b858;

s32 func_02074600(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0213b858 + (arg0 * 0x2C)));
}
