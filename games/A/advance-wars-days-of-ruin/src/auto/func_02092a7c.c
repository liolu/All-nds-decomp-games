#include "m2c.h"

extern u16 data_02168f14;

s32 func_02092a7c(void *arg0) {
    data_02168f14 &= ~0x400;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 1;
}
