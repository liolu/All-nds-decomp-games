/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02149ee4;
extern M2C_UNK data_02149f24;

void func_020de6a8(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(&data_02149ee4, s32 *, 0x4C) = arg0;
    M2C_FIELD(&data_02149ee4, s32 *, 0x50) = arg1;
    M2C_FIELD(&data_02149ee4, s32 *, 0x54) = arg2;
    M2C_FIELD(&data_02149f24, s8 *, 0x18)  = arg3;
}
