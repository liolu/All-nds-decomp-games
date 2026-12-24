/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02171720;

s32 func_0200d664(s32 arg0) {
    *(M2C_UNK *) arg0                      = (s32) M2C_FIELD(&data_02171720, s32 *, 0x10);
    M2C_FIELD(&data_02171720, s32 *, 0x10) = arg0;
    M2C_FIELD(&data_02171720, u16 *, 0x14) = (u16) (M2C_FIELD(&data_02171720, u16 *, 0x14) + 1);
    return arg0;
}
