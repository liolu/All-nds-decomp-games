/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020cbd2c;

void func_0204d260(void *arg0) {
    data_020cbd2c                         = arg0;
    M2C_FIELD(arg0, s32 *, 0xC)           = 0;
    M2C_FIELD(data_020cbd2c, s16 *, 0x1A) = 0;
    M2C_FIELD(data_020cbd2c, s16 *, 0x1E) = 0;
    M2C_FIELD(data_020cbd2c, s16 *, 0x20) = 0;
    M2C_FIELD(data_020cbd2c, s16 *, 0x1C) = 0;
    M2C_FIELD(data_020cbd2c, s32 *, 4)    = 0;
    M2C_FIELD(data_020cbd2c, s32 *, 8)    = 0;
    M2C_FIELD(data_020cbd2c, s32 *, 0)    = 0;
}
