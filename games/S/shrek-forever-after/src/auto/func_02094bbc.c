/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02094bbc(s32 *arg0, void *arg1) {
    s32 sp0;

    M2C_FIELD(arg1, M2C_UNK(**)(s32 *, s32, void *), 0x5C)(&sp0, arg1 + 4, arg1 + 0x30);
    *arg0 = sp0;
}
