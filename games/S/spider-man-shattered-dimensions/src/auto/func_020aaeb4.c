/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020aaeb4(void **arg0) {
    s32 spC;
    M2C_UNK sp8;

    spC = 0xD;
    M2C_FIELD(*arg0, M2C_UNK(**)(M2C_UNK *, void **, s32 *, s32, s32, s32), 0xEC)(&sp8, arg0, &spC, 1, 0, 0);
}
