/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b0268;
extern M2C_UNK data_020b0298;
extern M2C_UNK data_020b0350;
extern M2C_UNK data_020b0370;

void func_0202ab08(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b0268;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020b0298;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b0350;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020b0370;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
}
