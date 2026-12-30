#include "m2c.h"

extern M2C_UNK data_020e1a6c;

s32 func_0206c738(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020e1a6c + (M2C_FIELD(arg0, s16 *, 0xE) * 4)));
}
