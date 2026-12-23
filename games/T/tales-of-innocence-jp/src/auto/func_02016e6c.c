/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e6cc();                        /* extern */

void func_02016e6c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x41B0) = func_0200e6cc(0x2217 * arg1, 0x64);
}
