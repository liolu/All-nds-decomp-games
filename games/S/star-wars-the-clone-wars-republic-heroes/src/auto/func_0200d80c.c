/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a20dc;
extern M2C_UNK data_020a29dc;
extern M2C_UNK data_020a2a10;

void func_0200d80c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a20dc;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0x34D9;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0x33B3;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0x3E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a29dc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_020a2a10;
    M2C_FIELD(arg0, s32 *, 0x5C)      = -1;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s32 *, 0x70)      = 0;
}
