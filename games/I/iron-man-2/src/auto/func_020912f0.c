/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0218b378;
extern M2C_UNK data_0218bb80;

void func_020912f0(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218b378;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218bb80;
    M2C_FIELD(arg0, s32 *, 0xC)    = 4;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
}
