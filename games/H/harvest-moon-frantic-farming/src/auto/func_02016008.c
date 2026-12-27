#include "m2c.h"

extern M2C_UNK data_020e2f88;

s32 func_02016008(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020e2f88 + (M2C_FIELD(arg0, s32 *, 8) * 4)));
}
