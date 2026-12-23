/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021944c4;

void func_020e652c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021944c4;
    M2C_FIELD(arg0, s8 *, 4)       = 1;
    M2C_FIELD(arg0, s32 *, 8)      = 0x19;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
}
