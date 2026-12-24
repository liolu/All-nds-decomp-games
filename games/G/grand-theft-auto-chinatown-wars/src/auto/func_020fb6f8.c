/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fb744();
extern M2C_UNK data_0216bb08;

void *func_020fb6f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216bb08;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0xD2F0;
    M2C_FIELD(arg0, s16 *, 0x2C)   = -1;
    M2C_FIELD(arg0, s16 *, 0x2E)   = -1;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    func_020fb744((s32) arg0);
    return arg0;
}
