/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020536c8();                            /* extern */
M2C_UNK func_020537ac(); /* extern */
extern M2C_UNK data_021414cc;

void *func_02053528(void *arg0) {
    s16 sp4;

    func_020536c8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021414cc;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0x1E;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0xF;
    sp4                            = 0x6318;
    func_020537ac(arg0, M2C_FIELD(arg0, s32 *, 0xC), &sp4, 0x10, 1);
    return arg0;
}
