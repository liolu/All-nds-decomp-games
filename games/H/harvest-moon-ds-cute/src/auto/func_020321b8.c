#include "m2c.h"

extern M2C_UNK data_0213efc8;
extern M2C_UNK data_0213efcc;

s32 func_020321b8(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = *((M2C_UNK *) ((s8 *) &data_0213efcc + ((arg1 - 2) * 8)));
    }
    return *((M2C_UNK *) ((s8 *) &data_0213efc8 + ((arg1 - 2) * 8)));
}
