#include "m2c.h"

extern M2C_UNK data_0214b98c;
extern M2C_UNK data_0214b990;

s32 func_0203ebd4(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = *((M2C_UNK *) ((s8 *) &data_0214b990 + ((arg1 - 2) * 8)));
    }
    return *((M2C_UNK *) ((s8 *) &data_0214b98c + ((arg1 - 2) * 8)));
}
