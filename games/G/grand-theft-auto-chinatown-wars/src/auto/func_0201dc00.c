/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02171720;

s32 func_0201dc00(s32 arg0) {
    *(M2C_UNK *) arg0                      = (s32) M2C_FIELD(&data_02171720, s32 *, 0x38);
    M2C_FIELD(&data_02171720, s32 *, 0x38) = arg0;
    M2C_FIELD(&data_02171720, u16 *, 0x3C) = (u16) (M2C_FIELD(&data_02171720, u16 *, 0x3C) + 1);
    return arg0;
}
