/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_02008394();                    /* extern */

void func_02040a18(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xF) = func_02008394(0, 0x7F, arg1);
}
