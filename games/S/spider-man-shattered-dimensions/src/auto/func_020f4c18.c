/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020f4c18(M2C_UNK arg0, void *arg1) {
    s32 sp0;

    sp0 = M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg1, M2C_UNK(**)(M2C_UNK, void *, s32 *, u8), 0x24)(arg0, arg1 + 4, &sp0, M2C_FIELD(arg1, u8 *, 0x20));
}
