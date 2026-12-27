#include "m2c.h"

extern M2C_UNK data_02159ea0;

s32 func_0207d2ec(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02159ea0 + (arg1 * 4)));
}
