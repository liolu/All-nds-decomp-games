/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068d9c();      /* extern */
extern M2C_UNK data_020f40d8;

void *func_02068cd8(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f40d8;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 5;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    sp0                            = 0;
    func_02068d9c(arg0, arg1, &sp0);
    return arg0;
}
