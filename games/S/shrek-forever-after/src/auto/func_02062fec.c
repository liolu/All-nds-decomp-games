/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02062fec(s32 *arg0, void *arg1) {
    s32 sp8;

    M2C_FIELD(arg1, M2C_UNK(**)(s32 *, s32, void *, void *, s32, s32), 0x30)(&sp8, arg1 + 4, arg1 + 0xC, arg1 + 0x18,
                                                                             arg1 + 0x20, arg1 + 0x2C);
    *arg0 = sp8;
}
