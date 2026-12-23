/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0218d310;
extern M2C_UNK data_021911b4;

void func_020c71d8(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218d310;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021911b4;
    M2C_FIELD(arg0, s8 *, 0xA)     = 0;
    M2C_FIELD(arg0, s8 *, 0xB)     = 0;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
}
