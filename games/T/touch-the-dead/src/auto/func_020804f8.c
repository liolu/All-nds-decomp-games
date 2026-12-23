/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020af398;
extern M2C_UNK data_020af3a4;
extern M2C_UNK data_020b1b18;

void func_020804f8(void *arg0) {
    M2C_FIELD(arg0, s16 *, 4)        = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020af3a4;
    M2C_FIELD(arg0, s32 *, 8)        = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020b1b18;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020af398;
    M2C_FIELD(arg0, s8 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)     = 0;
    M2C_FIELD(arg0, s16 *, 0x18)     = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)     = 0;
    M2C_FIELD(arg0, s32 *, 0x20)     = 0;
}
