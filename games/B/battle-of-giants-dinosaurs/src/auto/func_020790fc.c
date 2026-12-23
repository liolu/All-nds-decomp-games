/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000fb4();                      /* extern */
M2C_UNK func_02001004();        /* extern */

void *func_020790fc(void *arg0) {
    s32 sp4;
    s32 sp0;

    sp0 = 0;
    sp4 = 0;
    func_02001004(arg0, &sp4, &sp0);
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_02000fb4(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_02000fb4(arg0 + 0x30);
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    return arg0;
}
