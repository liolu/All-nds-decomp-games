/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205e110(s32 *arg0, void *arg1) {
    s32 sp0;

    M2C_FIELD(arg1, M2C_UNK(**)(s32 *, s32, void *, void *), 0x1C)(&sp0, arg1 + 4, arg1 + 0x10, arg1 + 0x18);
    *arg0 = sp0;
}
