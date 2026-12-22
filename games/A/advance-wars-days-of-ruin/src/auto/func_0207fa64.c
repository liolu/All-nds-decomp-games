#include "m2c.h"

extern M2C_UNK data_0214c0c8;

s32 func_0207fa64(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0214c0c8 + (arg0 * 4)));
}
