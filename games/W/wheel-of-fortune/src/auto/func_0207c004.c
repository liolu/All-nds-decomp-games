/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0209bd48();          /* extern */

void func_0207c004(void *arg0, s8 arg1) {
    s32 sp0;

    M2C_FIELD(arg0, s8 *, 0x3C1) = arg1;
    if (arg1 == 0) {
        sp0 = 0;
        func_0209bd48(arg0 + 0x348, &sp0, 1);
    }
}
