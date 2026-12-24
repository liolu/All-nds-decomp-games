/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021716a0;
extern u16 data_02171720;

s32 func_0200d210(s32 arg0) {
    *(M2C_UNK *) arg0                      = (s32) M2C_FIELD(&data_021716a0, s32 *, 0x7C);
    M2C_FIELD(&data_021716a0, s32 *, 0x7C) = arg0;
    data_02171720 += 1;
    return arg0;
}
