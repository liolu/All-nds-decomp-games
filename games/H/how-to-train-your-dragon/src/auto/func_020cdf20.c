/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cdf40();                      /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */

void func_020cdf20(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020cef68();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_020cdf40(arg0 + 0x9C);
    }
    func_020cef7c(temp_r4);
}
