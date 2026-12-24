/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e31a0;

s32 func_0209a86c(s32 arg0) {
    *(M2C_UNK *) arg0                     = (s32) M2C_FIELD(&data_021e31a0, s32 *, 8);
    M2C_FIELD(&data_021e31a0, s32 *, 8)   = arg0;
    M2C_FIELD(&data_021e31a0, u16 *, 0xC) = (u16) (M2C_FIELD(&data_021e31a0, u16 *, 0xC) + 1);
    return arg0;
}
