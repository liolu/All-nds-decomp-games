/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020bd244();                      /* extern */
s32 func_020bd29c();                                /* extern */
M2C_UNK func_020bd40c();                      /* extern */

void func_020bd214(void *arg0) {
    if (func_020bd29c() != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
            M2C_FIELD(arg0, u8 *, 0x28) = 0U;
            func_020bd40c(arg0);
            return;
        }
        func_020bd244(arg0);
    }
}
