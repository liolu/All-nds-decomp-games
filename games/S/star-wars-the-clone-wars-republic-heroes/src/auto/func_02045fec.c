/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a73f8;
extern M2C_UNK data_020a98d8;

void func_02045fec(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a73f8;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a98d8;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
}
