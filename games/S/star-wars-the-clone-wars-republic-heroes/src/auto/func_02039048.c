/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0209fdbc;
extern M2C_UNK data_020a64a8;

void func_02039048(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 *arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209fdbc;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a64a8;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) *arg4;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg3;
}
