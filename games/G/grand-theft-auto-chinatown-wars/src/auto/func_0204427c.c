/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204427c(void *arg0, s32 *arg1) {
    s32 sp0;

    M2C_FIELD(arg0, s8 *, 0x93) = 0;
    sp0                         = *arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32 *), 0x7C)(arg0, &sp0);
}
