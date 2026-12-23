/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f716c();                             /* extern */
M2C_UNK func_020f796c();            /* extern */

void func_020f7988(void *arg0, s32 arg1) {
    func_020f796c(arg0, 0x4B657942, 0);
    M2C_FIELD(arg0, s32 *, 0x1D4) = func_020f716c(arg1);
}
