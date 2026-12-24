#include "m2c.h"

extern M2C_UNK data_021435a8;

s32 func_020ab574(u32 arg0) {
    if (arg0 < 0xBU) {
        return *((M2C_UNK *) ((s8 *) &data_021435a8 + (arg0 << 5)));
    }
    return 0;
}
