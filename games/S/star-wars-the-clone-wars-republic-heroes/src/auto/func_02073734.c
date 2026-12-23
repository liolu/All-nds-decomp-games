/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f2a4();        /* extern */
extern M2C_UNK data_020abb84;

void *func_02073734(void *arg0, M2C_UNK arg1, void *arg2, s32 arg3) {
    func_0206f2a4(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020abb84;
    M2C_FIELD(arg0, s8 *, 0x18)    = 1;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, void **, 0x10) = arg2;
    M2C_FIELD(arg0, void **, 0x1C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x14);
    return arg0;
}
