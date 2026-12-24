/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200b668();
extern M2C_UNK data_02158b4c;

void *func_0200b5e0(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158b4c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s8 *, 0xC)     = arg2;
    func_0200b668((s32) arg0, arg1);
    return arg0;
}
