#include "m2c.h"

extern M2C_UNK data_021564b0;
extern M2C_UNK data_021564b4;

s32 func_0203dc54(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = *((M2C_UNK *) ((s8 *) &data_021564b4 + ((arg1 - 2) * 8)));
    }
    return *((M2C_UNK *) ((s8 *) &data_021564b0 + ((arg1 - 2) * 8)));
}
