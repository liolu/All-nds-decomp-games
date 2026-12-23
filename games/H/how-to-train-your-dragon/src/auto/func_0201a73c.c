/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201ad90();                            /* extern */
M2C_UNK func_0201ae34();               /* extern */
extern M2C_UNK data_020e8ce8;

void *func_0201a73c(void *arg0) {
    s32 sp0;

    func_0201ad90();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e8ce8;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 2;
    sp0                            = 0;
    func_0201ae34(arg0, &sp0);
    return arg0;
}
