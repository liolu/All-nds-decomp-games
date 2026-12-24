#include "m2c.h"

extern M2C_UNK data_020e16d0;

s32 func_0206c2bc(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020e16d0 + (M2C_FIELD(arg0, s16 *, 0xE) * 4)));
}
