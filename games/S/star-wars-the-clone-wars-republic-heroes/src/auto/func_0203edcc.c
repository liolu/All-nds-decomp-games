/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0209fdbc;
extern M2C_UNK data_020a7de4;
extern M2C_UNK data_020a95c8;

void func_0203edcc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209fdbc;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a95c8;
    M2C_FIELD(arg0, s32 *, 8)      = 0xAD;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a7de4;
    M2C_FIELD(arg0, s8 *, 0xC)     = 1;
}
