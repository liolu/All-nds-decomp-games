/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK _u32_div_f();                    /* extern */

void func_020579a4(void *arg0) {
    _u32_div_f(M2C_FIELD(arg0, s16 *, 0x90), M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x88), s32 *, 0x7C) + 0x18);
}
