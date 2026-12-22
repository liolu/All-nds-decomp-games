#include "m2c.h"

extern M2C_UNK data_02168f14;

s32 func_020925e4(void *arg0) {
    M2C_FIELD(&data_02168f14, s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 4)           = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 1;
}
