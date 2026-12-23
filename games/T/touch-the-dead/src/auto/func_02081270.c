/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce260;

void func_02081270(s32 arg0) {
    u16 temp_r0;

    temp_r0                               = ~(1 << arg0);
    M2C_FIELD(&data_020ce260, u16 *, 0)   = (u16) (M2C_FIELD(&data_020ce260, u16 *, 0) & temp_r0);
    M2C_FIELD(&data_020ce260, u16 *, 2)   = (u16) (M2C_FIELD(&data_020ce260, u16 *, 2) & temp_r0);
    M2C_FIELD(&data_020ce260, u16 *, 4)   = (u16) (M2C_FIELD(&data_020ce260, u16 *, 4) & temp_r0);
    M2C_FIELD(&data_020ce260, u16 *, 6)   = (u16) (M2C_FIELD(&data_020ce260, u16 *, 6) & temp_r0);
    M2C_FIELD(&data_020ce260, u16 *, 8)   = (u16) (M2C_FIELD(&data_020ce260, u16 *, 8) & temp_r0);
    M2C_FIELD(&data_020ce260, u16 *, 0xA) = (u16) (temp_r0 & M2C_FIELD(&data_020ce260, u16 *, 0xA));
}
