#include "m2c.h"

extern M2C_UNK data_020c8280;

s32 func_02099988(s32 arg0) {
    if ((arg0 < 0) && (arg0 >= 0x10)) {
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_020c8280 + (arg0 * 4)));
}
