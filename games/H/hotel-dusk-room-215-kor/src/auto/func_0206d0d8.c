#include "m2c.h"

extern M2C_UNK data_020e2444;

s32 func_0206d0d8(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020e2444 + (M2C_FIELD(arg0, s16 *, 0xE) * 4)));
}
