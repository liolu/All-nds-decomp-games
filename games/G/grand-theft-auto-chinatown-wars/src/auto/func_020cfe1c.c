/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ecae0;

s32 func_020cfe1c(s32 arg0) {
    *(M2C_UNK *) arg0                   = (s32) M2C_FIELD(&data_021ecae0, s32 *, 4);
    M2C_FIELD(&data_021ecae0, s32 *, 4) = arg0;
    M2C_FIELD(&data_021ecae0, u16 *, 8) = (u16) (M2C_FIELD(&data_021ecae0, u16 *, 8) + 1);
    return arg0;
}
