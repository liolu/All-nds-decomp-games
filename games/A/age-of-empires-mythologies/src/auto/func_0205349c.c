/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020536c8();                            /* extern */
M2C_UNK func_020537ac(); /* extern */
extern M2C_UNK data_02141484;

void *func_0205349c(void *arg0) {
    s16 sp4;

    func_020536c8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02141484;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0x3C;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0x1E;
    sp4                            = 0x1D8F;
    func_020537ac(arg0, M2C_FIELD(arg0, s32 *, 0xC), &sp4, 0x30, 1);
    return arg0;
}
