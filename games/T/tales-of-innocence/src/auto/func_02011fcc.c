/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011fac();                            /* extern */
extern M2C_UNK data_0207ffb8;

void *func_02011fcc(void *arg0) {
    func_02011fac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207ffb8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 1;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    return arg0;
}
