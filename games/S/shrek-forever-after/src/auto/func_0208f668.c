/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208f668(s32 *arg0, void *arg1) {
    s32 sp0;

    M2C_FIELD(arg1, M2C_UNK(**)(s32 *, s32, void *), 0x54)(&sp0, arg1 + 4, arg1 + 0x28);
    *arg0 = sp0;
}
