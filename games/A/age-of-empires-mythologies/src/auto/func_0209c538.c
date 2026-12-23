/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013ea0();   /* extern */

void func_0209c538(void *arg0, s32 arg1) {
    s32 sp4;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        sp4 = 0;
        func_02013ea0(M2C_FIELD(arg0, s32 *, 0x28), arg1, 0, &sp4, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        sp4 = 0;
        func_02013ea0(M2C_FIELD(arg0, s32 *, 0x2C), arg1, 0, &sp4, 1);
    }
}
