/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

extern void *data_0207c808;

void func_02052ff0(void *arg0) {
    s32 tmp_2;
    s32 tmp_1;
    s32 tmp_0;
    tmp_0                                  = (M2C_FIELD(arg0, s32 *, 0x20) - M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(data_0207c808, s32 *, 8)     = (s32) (M2C_FIELD(data_0207c808, s32 *, 8) + tmp_0);
    tmp_1                                  = (M2C_FIELD(arg0, s32 *, 0x20) - M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(data_0207c808, s32 *, 0x28C) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x28C) + tmp_1);
    M2C_FIELD(data_0207c808, s32 *, 0x288) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x288) + M2C_FIELD(arg0, s32 *, 0x28));
    tmp_2                                  = (M2C_FIELD(arg0, s32 *, 0x20) - M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(data_0207c808, s32 *, 0x29C) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x29C) + tmp_2);
    M2C_FIELD(data_0207c808, s32 *, 0x298) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x298) + M2C_FIELD(arg0, s32 *, 0x28));
}
