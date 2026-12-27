#include "m2c.h"

extern M2C_UNK data_020b342c;

s32 func_ov002_02198144(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b342c + (M2C_FIELD(arg0, u8 *, 0x10) * 4)));
}
