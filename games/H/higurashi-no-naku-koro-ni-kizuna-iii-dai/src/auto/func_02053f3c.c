#include "m2c.h"

extern M2C_UNK data_020eaa60;

s32 func_02053f3c(s32 arg0) {
    if (arg0 > 0xB) {
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_020eaa60 + (arg0 * 4)));
}
