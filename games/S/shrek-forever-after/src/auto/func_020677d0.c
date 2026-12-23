/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207144c();                        /* extern */

void func_020677d0(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x50) - M2C_FIELD(func_0207144c(arg1), s32 *, 4);
}
