#include "m2c.h"

extern M2C_UNK data_0214359c;

s32 func_020ab5bc(u32 arg0) {
    if (arg0 < 0xBU) {
        return *((M2C_UNK *) ((s8 *) &data_0214359c + (arg0 << 5)));
    }
    return 0;
}
