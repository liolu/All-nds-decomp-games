#include "m2c.h"

extern M2C_UNK data_02143598;

s32 func_020ab5d4(u32 arg0) {
    if (arg0 < 0xBU) {
        return *((M2C_UNK *) ((s8 *) &data_02143598 + (arg0 << 5)));
    }
    return 0;
}
